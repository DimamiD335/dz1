#include <iostream>
#include <string>

enum class Month {

	January = 1, 
	February, 
	March, 
	April, 
	May, 
	June, 
	July, 
	August, 
	September, 
	October, 
	November, 
	December





};

std::string Monthm (Month month)
{
	switch (month)
	{
	case Month::January: return "Январь";
	case Month::February: return "Февраль";
	case Month::March: return "Март";
	case Month::April: return "Апрель";
	case Month::May: return "Май";
	case Month::June: return "Июнь";
	case Month::July: return "Июль";
	case Month::August: return "Август";
	case Month::September: return "Сентябрь";
	case Month::October: return "Октябрь";
	case Month::November: return "Ноябрь";
	case Month::December: return "Декабрь";





	}
}


int main()
{
	setlocale(LC_ALL, "Russian");
	int num;
	std::cout << "Введите число месяца: ";
	std::cin >> num;

	if (num >= 1 && num <= 12)
	{
		Month month = static_cast<Month>(num);
		std::cout << Monthm(month) << std::endl;
	}
	else {
		std::cout << "Неверное число месяца" << std::endl;
	}


}