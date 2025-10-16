#include<iostream>
#include "Point.h"
using namespace std;

Point operator+ (int a, Point& b)
{
	Point res(a + b.GetX(),a+b.GetY());

	return res;
}
Point operator -- (Point& b, int)
{
	Point temp(b.GetX() - 2, b.GetY());
	b.SetX(b.GetX() - 2);
	b.SetY(b.GetY() - 2);
	return temp;
}
int main()
{
	Point a(1, 2), b(3, 4), c(10, 20);

	a.Print();

	Point d = 10 + a;
	d.Print();

}