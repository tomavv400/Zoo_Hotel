#include "Utilities.hpp"


// Так мы определяем функцию которая была объявлена в HPP/H файле
int ZooHotel::Demo::F01()
{
    return 0;
}

//а вот тут мы уже создали глобальную переменную
int ZooHotel::Demo::g_var;

namespace ZooHotel {

    namespace DateTime {

        bool DateTime::ParseISOString(const std::string& iso_time)
        {
            std::tm tm{};

            std::istringstream istring(iso_time);

            istring >> std::get_time(&tm, "%Y-%m-%d %H:%M:%S");
            
            if (istring.fail()) {
                return false;
            }

            std::time_t tt = std::mktime(&tm);

            if (-1 == tt) {
                return false;
            }

            return true;
           
        }

        void DateTime::UpdateString(
            std::chrono::time_point<
            std::chrono::system_clock, 
            std::chrono::seconds>& tp)
        {
            auto tt = std::chrono::system_clock::to_time_t(tp);
            std::tm* tm = std::localtime(&tt);

            if (!tm) {
                throw std::runtime_error("failed to convert time");
            }

            std::ostringstream oss;
            oss << std::put_time(tm, "%Y-%m-%d %H:%M:%S");

            iso8601str = oss.str();

        }

    }
}