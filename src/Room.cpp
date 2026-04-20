#include "Room.hpp"

namespace ZooHotel {

	void Room::SetPlaceCapacity(int n){
		if (n < FilledPlaces()) {
			throw std::runtime_error("Trying to destroy filled place");
		}
		if (n > places_.size()) {
			places_.resize(n);
		}
		else {
			for (size_t i = 0; i < places_.size(); ++i)	{
				if (places_[i].IsEmpty()) {
					for (size_t j = i; j < places_.size(); j++){
						if (!places_[j].IsEmpty()) {
							std::swap(places_[i], places_[j]);
							break;
						}
					}
				}
			}
			places_.resize(n);			
		}
		NormalizeBanchID();
	}
	void Room::SetPlaceType(int place_num, Types new_type)
	{
		if (!places_[place_num].IsEmpty()) {
			throw std::runtime_error("Try to change filled place");
		}
		places_[place_num].SetType(new_type);
	}
	void Room::RemovePlace(int place_num)
	{
		if (!places_[place_num].IsEmpty()) {
			throw std::runtime_error("Try to remove filled place");
		}
		auto it = places_.begin()+place_num;
		places_.erase(it);
		NormalizeBanchID();
	}

	void Room::AddNewPlace(Types new_type)
	{
		places_.push_back(Banch{ places_.size(),new_type });
	}

	void Room::NormalizeBanchID()
	{
		for (size_t i = 0; i < places_.size(); i++)
		{
			places_[i].SetId(i);
		}
	}
}