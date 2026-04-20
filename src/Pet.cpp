#include "Pet.hpp"

namespace ZooHotel {

    Pet::Pet(std::string name,
        std::shared_ptr<Owner> owner,
        int uid,
        std::string species,
        std::string bride,
        Size size,
        DateTime::DateTime birthday)
        : name_(name),
        owner_(owner),
        uid_(uid),
        species_(species),
        bride_(bride),
        size_(size),
        birthday_(birthday)
    {
    }

    const std::string& Pet::GetName() const
    {
        return name_;
    }

    int Pet::GetUID() const
    {
        return uid_;
    }

    Size Pet::GetSize() const
    {
        return size_;
    }

    const std::string& Pet::GetSpecies() const
    {
        return species_;
    }

    const std::string& Pet::GetBride() const
    {
        return bride_;
    }

    const DateTime::DateTime& Pet::GetBirthday() const
    {
        return birthday_;
    }

    const Owner& Pet::GetOwner() const
    {
        if (owner_ == nullptr) throw - 1;
        return *owner_;
    }

    // Set методы
    void Pet::SetName(const std::string& name)
    {
        name_ = name;
    }

    void Pet::SetUID(int uid)
    {
        uid_ = uid;
    }

    void Pet::SetSize(Size size)
    {
        size_ = size;
    }

    void Pet::SetSpecies(const std::string& species)
    {
        species_ = species;
    }

    void Pet::SetBride(const std::string& bride)
    {
        bride_ = bride;
    }

    void Pet::SetBirthday(const DateTime::DateTime& birthday)
    {
        birthday_ = birthday;
    }

    void Pet::SetOwner(std::shared_ptr<Owner> owner)
    {
        if (owner == nullptr) throw - 1;
        owner_.reset();
        owner_ = owner;
    }

    std::ostream& operator<<(std::ostream& out, const Pet& obj)
    {
        out << "{\"name\": \"" << obj.name_
            << "\", \"uid\": " << obj.uid_
            << ", \"species\": \"" << obj.species_
            << "\", \"bride\": \"" << obj.bride_
            << "\", \"size\": " << static_cast<int>(obj.size_)
            << ", \"birthday\": \"" << obj.birthday_.IsoTime() << "\"";
        if (obj.owner_) {
            out << ", \"owner_uid\": " << obj.owner_->GetUID();
        }
        out << "}";
        return out;
    }

    std::istream& operator>>(std::istream& in, Pet& obj)
    {
        std::string buffer;
        std::getline(in, buffer, ':');
        if (buffer[0] != '{') throw - 1;
        if (buffer != "{\"name\"") throw - 1;
        char tmp;
        in >> tmp;
        std::getline(in, obj.name_, ',');

        return in;
    }

} 