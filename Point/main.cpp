#include<iostream>
#include "Point.h"
using namespace std;

//new4
Point operator+ (int a, Point& b)
{
	Point res(a + b.GetX(), a + b.GetY());

	return res;
}

Point operator -- (Point & b)
{
	b.SetX(b.GetX() - 2);
	b.SetY(b.GetY() - 2);
	return b;
}

Point operator -- (Point& b, int)
{
	Point temp(b.GetX(),b.GetY())
	b.SetX(b.GetX() - 2);
	b.SetY(b.GetY() - 2);
	return temp;
}

int main()
{
	//new4
	Point a(10, 5), b(1, 5);

	//new 1
	Point d = a + 10;
	d.Print();
	//Point d1 = a.operator+(b);
	//Point d = a.Sum(b);
	//d1.Print();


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

	a.Print();

	Point d = 10 + a;
	d.Print;
	--d;
	d--;
	d.Print()
}