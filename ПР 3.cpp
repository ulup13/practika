#define _USE_MATH_DEFINES
#include <cmath>
#include <iostream>
/// <summary>
/// Вычисляет объём конуса
/// </summary>
/// <param name="h">Высота конуса</param>
/// <param name="R">Радиус основания конуса</param>
/// <returns></returns>
double calculate(int h, int R)
{
	setlocale(0, "");
	if ((R < 0) || (h < 0)) 
	{
		return -1;
	}
	return (M_PI * (R * R) * h) / 3;
}

int main() 
{
	setlocale(0, "");
	
	double V = calculate(3, 4);
	std::cout << "Объём конуса = " << V;
	return 0;
}
