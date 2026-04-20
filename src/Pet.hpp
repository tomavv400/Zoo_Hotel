#pragma once

#ifndef PET_HPP
#define PET_HPP

#include <string>
#include <memory>
#include "./Utilities.hpp"

#include "Owner.hpp"

namespace ZooHotel {

	enum Size {
		gigant,
		big,
		medium,
		small,
		tyny
	};
	class Pet {
	public:
		Pet() = default;
		Pet(std::string name,
			std::shared_ptr<Owner> owner_,
			int uid,
			std::string species,
			std::string	bride,
			Size	size,
			DateTime::DateTime	birthday_ );
		const std::string& GetName() const;
		int GetUID() const;
		Size GetSize() const;
		const std::string& GetSpecies() const;
		const std::string& GetBride() const;
		const DateTime::DateTime& GetBirthday() const;
		const Owner& GetOwner()const {
			if (owner_ == nullptr)throw - 1;
			return *owner_;
		}

		void SetName(const std::string& name);
		void SetUID(int uid);
		void SetSize(Size size);
		void SetSpecies(const std::string& species);
		void SetBride(const std::string& bride);
		void SetBirthday(const DateTime::DateTime& birthday);
		void SetOwner(std::shared_ptr<Owner> owner) {
			if (owner == nullptr)throw - 1;
			owner_.reset();
			owner_ = owner;
		}
		friend std::ostream& operator<<(std::ostream& out, const Pet& obj);
		friend std::istream& operator>>(std::istream& in, Pet& obj);

	private:
		std::string name_;
		std::shared_ptr<Owner> owner_;
		//Owner & owner_;
		// через ссылку тоже можно но будут проблемы с заменой 
		// объекта по ссылке. Иначе чем через уничтожение объекта
		// питомца и создание нового этот фокус не провернуть
		int uid_;
		std::string species_;
		std::string	bride_;
		Size	size_;
		DateTime::DateTime	birthday_;
			
	};

}


#endif // !1

