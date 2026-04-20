#include "Owner.hpp"

namespace ZooHotel {

	Owner::Owner(
		std::string name, 
		std::string surename, 
		std::string patrinomic, 
		std::string passport, 
		std::string phone, 
		std::string email, 
		int uid)
		:name_(name),
		surename_(surename),
		patrinomic_(patrinomic),
		passport_(passport),
		phone_(phone),
		email_(email),
		uid_(uid)
	{}

	Owner::Owner(
		std::string name, 
		std::string surename, 
		std::string passport, 
		std::string phone, 
		std::string email, 
		int uid)
		:name_(name),
		surename_(surename),
		passport_(passport),
		phone_(phone),
		email_(email),
		uid_(uid)
	{}

	void Owner::SetName(const std::string & name)
	{
		name_ = name;
	}

	std::ostream& operator<<(std::ostream& out, const Owner& obj)
	{
		//JSON-output
		out << "{\"name\": \""<< obj.name_ << 
			"\", \"surename\": \""<< obj.surename_ <<
			"\", \"patrinomic\": \"" << obj.patrinomic_ <<
			"\", \"passport\": \"" << obj.passport_ <<
			"\", \"phone\": \"" << obj.phone_ <<
			"\", \"email\": \"" << obj.email_ <<
			"\", \"uid\": " << obj.uid_ << " }";
		return out;
	}

	std::istream& operator>>(std::istream& in, Owner& obj)
	{
		std::string buffer;
		std::getline(in, buffer, ':');
		if (buffer[0] != '{')throw - 1;
		if (buffer != "{ \"name\"")throw - 1;
		char tmp;
		in >> tmp;
		std::getline(in, buffer, ',');
		obj.name_ = buffer;
		// далее мы по аналогии собираем оставшиеся поля из json
		// строки и раскладываем по полям объекта класса

		return in;
	}

}

const std::string& ZooHotel::Owner::GetName() const
{
	return name_;
}

const std::string& ZooHotel::Owner::GetSurename() const
{
	return surename_;
}

const std::string& ZooHotel::Owner::GetPatrinomic() const
{
	return patrinomic_;
}

const std::string& ZooHotel::Owner::GetPassport() const
{
	return passport_;
}

const std::string& ZooHotel::Owner::GetPhone() const
{
	return phone_;
}

const std::string& ZooHotel::Owner::GetEmail() const
{
	return email_;
}

int ZooHotel::Owner::GetUID() const
{
	return uid_;
}

void ZooHotel::Owner::SetSurename(const std::string& surename)
{
	surename_ = surename;
}

void ZooHotel::Owner::SetPatrinomic(const std::string& patrinomic)
{
	patrinomic_ = patrinomic;
}

void ZooHotel::Owner::SetPassport(const std::string& passport)
{
	passport_ = passport;
}

void ZooHotel::Owner::SetPhone(const std::string& phone)
{
	phone_ = phone;
}

void ZooHotel::Owner::SetEmail(const std::string& email)
{
	email_ = email;
}

void ZooHotel::Owner::SetUID(int uid)
{
	uid_ = uid;
}