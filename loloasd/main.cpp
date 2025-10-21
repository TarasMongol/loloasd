#include<iostream>
#include "Point.h"
using namespace std;

Point operator+ (int a, Point& b)
{
	Point res(a + b.GetX(), a + b.GetY());

	return res;
}

Point operator--(Point& b) 
{
	b.SetX(b.GetX() - 2);
	b.SetY(b.GetY() - 2);
	return b;
}
Point operator -- (Point& b, int) 
{
	Point temp(b.GetX(), b.GetY());
	b.SetX(b.GetX() - 2);
	b.SetY(b.GetY() - 2);
	return temp;
}

Point operator-(int a, Point& b)
{
	Point res(a - b.GetX(), a - b.GetY());
	return res;
}

Point operator*(int a, Point& b)
{
	Point res(a * b.GetX(), a * b.GetY());
	return res;
}

Point operator/(int a, Point& b)
{
	int x = (b.GetX() != 0) ? a / b.GetX() : 0;
	int y = (b.GetY() != 0) ? a / b.GetY() : 0;
	Point res(x, y);
	return res;
}

Point operator*(Point& b, int a)
{
	Point res(b.GetX() * a, b.GetY() * a);
	return res;
}

int main()
{


	Point a(1, 5), b(1, 5);

	a.Print();

	Point d = 10 + a;
	d.Print();
	--d;
	d--;
	d.Print();

	Point a1 = 15 - a;
	a1.Print();

	Point a2 = 2 * a;
	a2.Print();

	Point a3 = 10 / a;
	a3.Print();

	Point a4 = a * 2;
	a4.Print();

	++a1;
	a1.Print();
}