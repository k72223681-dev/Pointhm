#include<iostream>
using namespace std;
class Point
{ 
	// реализация класса
	int x;
	int y;
public:// интерфейс класса, прототипы методов
	Point();
	Point(int a, int b);
	void Init(int a, int b);
	void Init();  // ввод с клавиатуры
	void Print();

	static int count; // создаем статическое поле

	void SetX(int a)
	{
		x = a;
	}
	void SetY(int a)
	{
		y = a;
	}
	int GetX()
	{
		return x;
	}
	int GetY()
	{
		return y;
	}

	/*Реализовать следующие глобальные функции 
	Point a1 = 15 - a;
	Point a2 = 2 + a;
	Point a3 = 10/a;
	Point a4 = a*2;
	*/
};