#include <iostream>
#include <clocale>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	cout << "\n\t\t ЗАДАНИЕ 1";
	int N = 0, K = 0;
	cout << "\nВведите высоту N: ";
	cin >> N;
	cout << "Введите ширину K: ";
	cin >> K;

	cout << "Прямоугольник:\n";
	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < K; j++)
		{
			cout << "*";
		}
		cout << "\n";
	}

	cout << "\n\t\t ЗАДАНИЕ 2";
	int chislo = 0;
	cout << "\nВведите число: ";
	cin >> chislo;

	int result = 1;
	for (int i = 1; i <= chislo; i++)
	{
		result = result * i;
	}
	cout << "Факториал = " << result << "\n";

	cout << "\n\t\t ЗАДАНИЕ 3";
	int chislo2 = 0;
	cout << "\nВведите число: ";
	cin >> chislo2;

	bool prostoe = true;
	if (chislo2 <= 1)
	{
		prostoe = false;
	}
	else
	{
		for (int i = 2; i < chislo2; i++)
		{
			if (chislo2 % i == 0)
			{
				prostoe = false;
			}
		}
	}

	if (prostoe == true)
	{
		cout << "Число простое\n";
	}
	else
	{
		cout << "Число не простое\n";
	}

	cout << "\n\t\t ЗАДАНИЕ 4";
	int chislo3 = 0;
	cout << "\nВведите число: ";
	cin >> chislo3;
	cout << "Куб = " << chislo3 * chislo3 * chislo3 << "\n";

	cout << "\n\t\t ЗАДАНИЕ 5";
	int a = 0, b = 0;
	cout << "\nВведите первое число: ";
	cin >> a;
	cout << "Введите второе число: ";
	cin >> b;

	if (a > b)
	{
		cout << "Максимум = " << a << "\n";
	}
	else
	{
		cout << "Максимум = " << b << "\n";
	}

	cout << "\n\t\t ЗАДАНИЕ 6";
	int chislo4 = 0;
	cout << "\nВведите число: ";
	cin >> chislo4;

	if (chislo4 > 0)
	{
		cout << "Положительное\n";
	}
	else
	{
		cout << "Отрицательное или ноль\n";
	}

	return 0;
}