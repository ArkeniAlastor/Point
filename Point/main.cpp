#include<iostream>
#include "Point.h"
using namespace std;

int main()
{
	Point a(10, 5), b(1, 5);


	Point d = a + 10;
	d.Print();
	//Point d1 = a.operator+(b);
	//Point d = a.Sum(b);
	//d1.Print();

	//new 1

	Point d1 = a - b;
	d1.Print();

	Point d2 = a * b;
	d2.Print();

	Point d3 = a / b;
	d3.Print();

	//new2

	if (a > b)
	{
		cout << "a > b\n";
	}
	else if (a < b)
	{
		cout << "a < b\n";
	}
	else if (a >= b)
	{
		cout << "a>=b\n";
	}
	else if (a <= b)
	{
		cout << "a<=b\n";
	}
	else if (a == b)
	{
		cout << "a==b\n";
	}
	else if (a != b)
	{
		cout << "a!=b\n";
	}

	//new 3

	Point e = ++a;
	e.Print();
	a.Print();

	Point c = --a;
	c.Print();
	a.Print();


}