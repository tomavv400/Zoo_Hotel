#include "Employee.hpp"

namespace ZooHotel {

    Employee::Employee(
        Role role,
        const std::string& name,
        const std::string& surename,
        const std::string& patrinomic,
        const std::string& passport,
        const std::string& phone,
        const std::string& email,
        int uid,
        const std::string& password)
        : role_(role),
        name_(name),
        surename_(surename),
        patrinomic_(patrinomic),
        passport_(passport),
        phone_(phone),
        email_(email),
        uid_(uid),
        password_(password)
    {
    }

    void Employee::SetRole(Role new_role)
    {
        role_ = new_role;
    }

    void Employee::SetName(const std::string& new_name)
    {
        name_ = new_name;
    }

    void Employee::SetSurename(const std::string& new_surename)
    {
        surename_ = new_surename;
    }

    void Employee::SetPatrinomic(const std::string& new_patrinomyc)
    {
        patrinomic_ = new_patrinomyc;
    }

    void Employee::SetPassport(const std::string& new_passport)
    {
        passport_ = new_passport;
    }

    void Employee::SetPhone(const std::string& new_phone)
    {
        phone_ = new_phone;
    }

    void Employee::SetEmail(const std::string& new_email)
    {
        email_ = new_email;
    }

    void Employee::SetUID(int new_uid)
    {
        uid_ = new_uid;
    }

    void Employee::SetPassword(const std::string& new_password)
    {
        password_ = new_password;
    }

    Employee::Role Employee::GetRole()
    {
        return role_;
    }

    const std::string& Employee::GetName()
    {
        return name_;
    }

    const std::string& Employee::GetSurename()
    {
        return surename_;
    }

    const std::string& Employee::GetPatrinomic()
    {
        return patrinomic_;
    }

    const std::string& Employee::GetPassport()
    {
        return passport_;
    }

    const std::string& Employee::GetPhone()
    {
        return phone_;
    }

    const std::string& Employee::GetEmail()
    {
        return email_;
    }

    const std::string& Employee::GetPassword()
    {
        return password_;
    }

    int Employee::GetUID()
    {
        return uid_;
    }

   
    std::ostream& operator<<(std::ostream& out, const Employee& obj)
    {
        out << "{\"role\": " << static_cast<int>(obj.role_)
            << ", \"name\": \"" << obj.name_
            << "\", \"surename\": \"" << obj.surename_
            << "\", \"patrinomic\": \"" << obj.patrinomic_
            << "\", \"passport\": \"" << obj.passport_
            << "\", \"phone\": \"" << obj.phone_
            << "\", \"email\": \"" << obj.email_
            << "\", \"uid\": " << obj.uid_
            << ", \"password\": \"" << obj.password_ << "\"}";
        return out;
    }

    std::istream& operator>>(std::istream& in, Employee& obj)
    {
        std::string buffer;
        std::getline(in, buffer, ':');
        if (buffer[0] != '{') throw - 1;
        if (buffer != "{\"role\"") throw - 1;
        char tmp;
        int role_tmp;
        in >> role_tmp;
        obj.role_ = static_cast<Role>(role_tmp);
        
        return in;
    }

} 