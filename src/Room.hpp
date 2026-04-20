#pragma once

#ifndef ROOM_HPP
#define ROOM_HPP

#include <vector>
#include <string>

#include "Banch.hpp"
#include "Pet.hpp"
#include "Utilities.hpp"

namespace ZooHotel {

	class Room {
	public:
		//конструктор по умолчанию 
		// и с параметрами для полей помимо коллекции

		//методы доступа для id, adress, description 
		//будут идти по аналогии с предыдущими релизациями

		// управление местами
		void SetPlaceCapacity(int n);
		void SetPlaceType(int place_num, Types new_type);
		void RemovePlace(int place_num);
		void AddNewPlace(Types new_type);

		// свойства мест
		int EmptyPlaces()const;
		int FilledPlaces()const;
		int AllPlaces()const;

		const Pet* WhoAt(int place_num)const;
		const Banch& at(int place_num)const;


	private:
		void NormalizeBanchID();

		int id_;
		std::string address_;
		std::string description_;
		std::vector<Banch> places_;
	};


}

#endif // !ROOM_HPP
