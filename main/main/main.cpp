
#include <iostream>
#include <list>
#include"Taxi.h"
#define A 1

int main()
{
#if A==0
	std::list<Taxi> onTaxi;
	onTaxi.push_back(Taxi(1, "Mercedes", "Mahmud", true));
	onTaxi.push_back(Taxi(2, "BMW", "Vasiliy", false));
	onTaxi.push_back(Taxi(3, "Deo Sense", "Ivan", false));
	onTaxi.push_back(Taxi(4, "Deo Lanos", "Timur", true));
	for (auto i : onTaxi)
	{
		std::cout << i;
	}
	std::list<Taxi>::iterator it;
	it = onTaxi.begin();
	for (; it != onTaxi.end(); ++it)
	{
		if (it->getIsReady()) { it->showInfo(); }
		
	}
#elif A==1
	std::list<Taxi> onTaxi;
	onTaxi.push_back(Taxi(1, "Mercedes", "Mahmud", true));
	onTaxi.push_back(Taxi(2, "BMW", "Vasiliy", false));
	onTaxi.push_back(Taxi(3, "Deo Sense", "Ivan", false));
	onTaxi.push_back(Taxi(4, "Deo Lanos", "Timur", true));
	int menu;
	do {
		std::cout<<"\n -------Menu Taxi-------\n";
		std::cout << "1 - Вивод всіх  таксі\n";
		std::cout << "2 - Додавання таксі на початок списку\n";
		std::cout << "3 - Додавання таксі перед певним таксі\n";
		std::cout << "4 - Видалення обраного таксі\n";
		std::cout << "5 - Встановлення значення ознаки таксі на виклику\n";
		std::cout << "6 - Встановлення значення ознаки таксі вільне \n";
		std::cout << "7 - Відомості про вільні таксі\n";
		std::cout << "0 - Вихід\n";
		std::cout << "Ваш вибір: \n";
		std::cin>>menu;
		std::cin.ignore();
		switch (menu)
		{
		case 1:
		{
			for (auto i : onTaxi)
			{
				std::cout << i;
			}break;
		}
		case 2:
		{
			int num;
			string model,nameVodila;
			std::cout << "Введить номер таксі: \n";std:: cin >> num;
			std::cout << "Введить марку авто: \n"; std::cin >> model;
			std::cout << "Введить ім'я водія: \n"; std::cin >> nameVodila;
			Taxi newTax(num, model, nameVodila, false);
			
			onTaxi.push_front(newTax);
		std:cout << "Таксі додано !!!" << std::endl << newTax << std::endl;
			break;
		}
		case 3:
		{
			int num,afterNum;
			string model, nameVodila;
			std::cout << "Введить номер таксі: \n"; std::cin >> num;
			std::cout << "Введить марку авто: \n"; std::cin >> model;
			std::cout << "Введить ім'я водія: \n"; std::cin >> nameVodila;
			std::cout << "Введить номер таксі перед яким встановити нову машину: \n"; std::cin >> afterNum;
			Taxi newTax(num, model, nameVodila, false);
			auto it = onTaxi.begin();
			for (; it != onTaxi.end(); ++it)
			{
				if (it->getNumber() == afterNum)break;
			}
			if (it != onTaxi.end() || it != onTaxi.begin())
			{
				onTaxi.insert(it, newTax);
				std::cout << "++";
			}
			else if (it != onTaxi.end()) { onTaxi.push_back(newTax); std::cout << "back"; }
			else if (it != onTaxi.begin()) { onTaxi.push_front(newTax); std::cout << "front"; }
			for (auto i : onTaxi)
			{
				std::cout << i;
			}
			break;
		}
		case 4:
		{
			int num;
			std::cout << "Введить номер таксі для видалення: \n"; std::cin >> num;
			auto it = onTaxi.begin();
			for (; it != onTaxi.end(); ++it)
			{
				if (it->getNumber() == num)break;
			}
			onTaxi.erase(it);
			for (auto i : onTaxi)
			{
				std::cout << i;
			}
			break;
		}
		case 5:
		{
			int num;
			std::cout << "Введить номер таксі для зміни статуса 'Зайнято' \n"; std::cin >> num;
			auto it = onTaxi.begin();
			for (; it != onTaxi.end(); ++it)
			{
				if (it->getNumber() == num)break;
			}
			it->setIsReady(false);
			it->showInfo();
			break;
		}
		case 6:
		{
			int num;
			std::cout << "Введить номер таксі для зміни статуса 'Свободно' \n"; std::cin >> num;
			std::list<Taxi>::iterator it;
			 it = onTaxi.begin();
			for (; it != onTaxi.end(); )
			{
				if (it->getNumber() == num)break;
				it++;
			}
			it->setIsReady(true);
			it->showInfo();
			break;

		}
		case 7:
		{
			std::list<Taxi>::iterator it;
			it = onTaxi.begin();
			for (; it != onTaxi.end(); )
			{
				if (it->getIsReady()) { it->showInfo(); }
				it++;
			}
			
			break;
		}
		}

	}while(menu != 0);

	return 0;

#endif
}

