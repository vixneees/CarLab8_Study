#include <iostream>
#include "Car.h"
#include<Windows.h>
using namespace std;

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	Car car1;
	car1.brand = "BMW";
	car1.cylinders = 4;
	car1.power = 200;
	car1.display();

	Lorry lorry1;
	lorry1.brand = "Volvo";
	lorry1.cylinders = 6;
	lorry1.power = 300;
	lorry1.load = 10;
	lorry1.display();

	Car* p = &lorry1;
	p->display();

	Car car2 = getCar();
	car2.display();

	Car car3 = upgradeCar(car2);
	cout << "Після оновлення: ";
	car3.display();

	return 0;
}