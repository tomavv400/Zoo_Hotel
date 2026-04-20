#pragma once

#ifndef UTILITIES_HPP
#define UTILITIES_HPP

#include <chrono>
#include <string>
#include <sstream>
#include <iomanip>
#include <stdexcept>

namespace ZooHotel {

	namespace Demo {

		//функци€ и объ€влена и определена в заголовочном файле
		int F00() { return -1; }

		// функци€ только объ€влена в заголовочном файле
		int F01();

		//така€ запись будет проблемой
		//так компил€тор будет считать что это именно определение
		//переменной. при включении в нескольких местах кода
		//это вызовет проблемы компил€ции
		//int g_var;

		//extern - объ€вление внешнего элемента
		//дл€ переменной обозначает именно ќЅЏя¬Ћ≈Ќ»≈
		// то есть программа узнаЄт о еЄ существовании 
		// но не создаЄт
		extern int g_var;

	}

	enum Types {
		small_cage = 0,
		large_cage,
		small_room,
		large_room
	};


	namespace DateTime {
		//дл€ работы с временем используютс€ 2 библиотеки
		// ctime и  chrono
		// ctime -  содержит функции обработки времени в формате
		// unix-time то есть всЄ так или иначе зав€зано 
		// на количестве миллисекунд прошедших с начала unix эпохи
		// 1.1.1970- дата начала unix эпохи
		// chrono - расширенна€ библиотека шаблонных реализаций 
		// единиц времени, временных промежутков и системных часов
		// разной точности



		/*class Time {
		public:
			std::chrono::hours hours_;
			std::chrono::minutes minutes_;
			std::chrono::seconds seconds_;
		};
		
		class Date {
		public:
			std::chrono::years years_;
			std::chrono::months months_;
			std::chrono::days days_;
		};

		class DateTime {
		public:
			Date date_;
			Time time_;
		};*/

		// реализации выше это наивна€ реализаци€ и не отлечаетс€
		// автоматической работой
		//дл€ хранени€ и даты и времени одновременно используетс€
		//тип данных std::chrono::time_point данный тип 
		// можно конвертировать в человекочитаемые строки сразу же
		// а не через самописные алгоритмы

		// дл€ того чтобы нормально взаимодействовать 
		// с пользователем необходимо представл€ть данные в формате
		// ISO 8601 формат: "YYYY-MM-DD HH:MM:SS"
		
		// ISO 8601 формат: "YYYY-MM-DD HH:MM:SS"
		class DateTime {
		public:
			DateTime();
			DateTime(const ::std::string& iso_time);

			std::chrono::time_point<std::chrono::seconds> 
				TimePoint()const;
			std::string IsoTime()const;

			void SetYear(std::chrono::years year);
			void SetYear(int year);
			void SetYear(std::string year);

			void SetMonths(std::chrono::month month);
			void SetMonths(int month);
			void SetMonths(std::string month);
			//далее методы дл€ остальных элементов даты по аналогии

			bool operator ==(const DateTime& other)const;
			bool operator <(const DateTime& other)const;

		private:
			// ISO 8601 формат: "YYYY-MM-DD HH:MM:SS"
			::std::string iso8601str;

			bool  ParseISOString(const std::string& iso_time);

			void UpdateString(
				std::chrono::time_point<
				std::chrono::system_clock, 
				std::chrono::seconds>
				& tp);
		};


	}

}


#endif // !UTILITIES_HPP

