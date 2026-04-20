#include "Contract.hpp"

namespace ZooHotel {

    Contracts::Contracts(
        int uid,
        std::shared_ptr<Owner> owner,
        std::shared_ptr<Pet> pet,
        std::shared_ptr<Banch> bunch,
        std::shared_ptr<Room> room,
        const std::string& address,
        const DateTime::DateTime& start_time,
        const DateTime::DateTime& end_time,
        std::shared_ptr<Employee> employee)
        : uid_(uid),
        owner_(owner),
        pet_(pet),
        bunch_(bunch),
        room_(room),
        address_(address),
        start_time_(start_time),
        end_time_(end_time),
        employee_(employee)
    {
    }

    // Set методы
    void Contracts::SetUID(int uid)
    {
        uid_ = uid;
    }

    void Contracts::SetOwner(std::shared_ptr<Owner> owner)
    {
        owner_ = owner;
    }

    void Contracts::SetPet(std::shared_ptr<Pet> pet)
    {
        pet_ = pet;
    }

    void Contracts::SetBanch(std::shared_ptr<Banch> bunch)
    {
        bunch_ = bunch;
    }

    void Contracts::SetRoom(std::shared_ptr<Room> room)
    {
        room_ = room;
    }

    void Contracts::SetAddress(const std::string& address)
    {
        address_ = address;
    }

    void Contracts::SetStartTime(const DateTime::DateTime& start_time)
    {
        start_time_ = start_time;
    }

    void Contracts::SetEndTime(const DateTime::DateTime& end_time)
    {
        end_time_ = end_time;
    }

    void Contracts::SetEmployee(std::shared_ptr<Employee> employee)
    {
        employee_ = employee;
    }

    // Get методы
    int Contracts::GetUID() const
    {
        return uid_;
    }

    std::shared_ptr<Owner> Contracts::GetOwner() const
    {
        return owner_;
    }

    std::shared_ptr<Pet> Contracts::GetPet() const
    {
        return pet_;
    }

    std::shared_ptr<Banch> Contracts::GetBanch() const
    {
        return bunch_;
    }

    std::shared_ptr<Room> Contracts::GetRoom() const
    {
        return room_;
    }

    const std::string& Contracts::GetAddress() const
    {
        return address_;
    }

    const DateTime::DateTime& Contracts::GetStartTime() const
    {
        return start_time_;
    }

    const DateTime::DateTime& Contracts::GetEndTime() const
    {
        return end_time_;
    }

    std::shared_ptr<Employee> Contracts::GetEmployee() const
    {
        return employee_;
    }

    // ѕотоковые операторы (JSON стиль)
    std::ostream& operator<<(std::ostream& out, const Contracts& obj)
    {
        out << "{\"uid\": " << obj.uid_
            << ", \"address\": \"" << obj.address_
            << "\", \"start_time\": \"" << obj.start_time_.IsoTime()
            << "\", \"end_time\": \"" << obj.end_time_.IsoTime() << "\"";
        if (obj.owner_) {
            out << ", \"owner_uid\": " << obj.owner_->GetUID();
        }
        if (obj.pet_) {
            out << ", \"pet_uid\": " << obj.pet_->GetUID();
        }
        if (obj.employee_) {
            out << ", \"employee_uid\": " << obj.employee_->GetUID();
        }
        out << "}";
        return out;
    }

    std::istream& operator>>(std::istream& in, Contracts& obj)
    {
        // —тиль как в Owner - парсинг JSON
        std::string buffer;
        std::getline(in, buffer, ':');
        if (buffer[0] != '{') throw - 1;
        // парсинг полей по аналогии с Owner
        return in;
    }

} // namespace ZooHotel