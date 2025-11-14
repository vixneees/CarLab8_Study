#include "Car.h"
void Car::display()
{
	cout << "Марка: " << brand << ", Циліндри: "<< cylinders<< ", Потужність: " << power << endl;
}

void Lorry::display()
{
	cout << "Марка: " << brand << ", Циліндри: " << cylinders << ", Потужність: " << power << ", Вантажопідйомність: " << load << endl;
}

Car getCar()
{
	Car tmp;
	tmp.brand = "Toyota";
	tmp.cylinders = 4;
	tmp.power = 150;
	return tmp;
}

Car upgradeCar(Car c)
{
	c.power += 50;
	return c;
}
