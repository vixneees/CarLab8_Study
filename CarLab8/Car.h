#pragma once
#include <iostream>
#include <string>
using namespace std;

class Car
{
public:
	string brand;
	int cylinders;
	int power;
	void display();
};

class Lorry : public Car
{
public:
	int load;
	void display();
};

Car getCar();
Car upgradeCar(Car c);

