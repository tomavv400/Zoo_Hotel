#include "Banch.hpp"

namespace ZooHotel {
	Banch::Banch()
		:id_(0),
		type_(Types::small_cage),
		holder_(nullptr)
	{}

	Banch::Banch(int id, Types type, Pet * holder)
		:id_(id),
		type_(type),
		holder_(holder)
	{}

	void Banch::SetId(int id)
	{
		id_ = id;
	}

	void Banch::SetType(Types type)
	{
		type_ = type;
	}

	void Banch::SetHolder(Pet* holder)
	{
		if (holder && IsSuitedFor(holder)) {
			holder_ = holder;
		}
		else {
			throw std::runtime_error("pointer miss or animal didn't mutch");
		}
	}

	int Banch::GetId() const
	{
		return id_;
	}

	Types Banch::GetType() const
	{
		return type_;
	}

	const Pet* Banch::GetPet() const
	{
		return holder_;
	}

	bool Banch::IsEmpty() const
	{
		return !holder_;
	}

	bool ZooHotel::Banch::IsSuitedFor(const Pet* pet) const
	{
		if (!pet) return false;
		switch (type_) {
		case Types::small_cage:
			return pet->GetSize() == Size::small || pet->GetSize() == Size::tyny;
		case Types::large_cage:
			return pet->GetSize() == Size::medium || pet->GetSize() == Size::big;
		default:
			return true;
		}
	}

	std::ostream& ZooHotel::operator<<(std::ostream& out, const Banch& obj)
	{
		out << "{\"id\": " << obj.id_
			<< ", \"type\": " << obj.type_;
		if (obj.holder_) {
			out << ", \"holder_uid\": " << obj.holder_->GetUID();
		}
		else {
			out << ", \"holder_uid\": null";
		}
		out << "}";
		return out;
	}

	std::istream& ZooHotel::operator>>(std::istream& in, Banch& obj)
	{
		int holder_uid;
		int type_int;

		in >> obj.id_ >> type_int >> holder_uid;
		obj.type_ = static_cast<Types>(type_int);
		obj.holder_ = nullptr; 

		return in;
	}
}