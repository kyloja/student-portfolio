#include <iostream>
#include <clocale>
#include <cmath>

using namespace std;

template <typename T>
double average(T arr[], int size)
{
	if (size <= 0)
	{
		return 0;
	}

	double sum = 0;
	for (int i = 0; i < size; i = i + 1)
	{
		sum = sum + arr[i];
	}
	return sum / size;
}

template <typename T>
void roots(T a, T b)
{
	if (a == 0)
	{
		if (b == 0)
		{
			cout << "Бесконечное количество решений\n";
		}
		else
		{
			cout << "Нет решений\n";
		}
	}
	else
	{
		T x = -b / a;
		cout << "Корень: " << x << "\n";
	}
}

template <typename T>
void roots(T a, T b, T c)
{
	if (a == 0)
	{
		roots(b, c);
		return;
	}

	T d = b * b - 4 * a * c;

	if (d > 0)
	{
		T x1 = (-b + sqrt(d)) / (2 * a);
		T x2 = (-b - sqrt(d)) / (2 * a);
		cout << "Два корня: " << x1 << " и " << x2 << "\n";
	}
	else if (d == 0)
	{
		T x = -b / (2 * a);
		cout << "Один корень: " << x << "\n";
	}
	else
	{
		cout << "Нет действительных корней\n";
	}
}

double roundNumber(double number, int digits)
{
	double power = 1;
	for (int i = 0; i < digits; i = i + 1)
	{
		power = power * 10;
	}

	return round(number * power) / power;
}

template <typename T>
T maxValue(T arr[], int size)
{
	T max = arr[0];
	for (int i = 1; i < size; i = i + 1)
	{
		if (arr[i] > max)
		{
			max = arr[i];
		}
	}
	return max;
}

template <typename T>
T maxValue(T arr[][10], int rows, int cols)
{
	T max = arr[0][0];
	for (int i = 0; i < rows; i = i + 1)
	{
		for (int j = 0; j < cols; j = j + 1)
		{
			if (arr[i][j] > max)
			{
				max = arr[i][j];
			}
		}
	}
	return max;
}

template <typename T>
T maxValue(T arr[][5][5], int d1, int d2, int d3)
{
	T max = arr[0][0][0];
	for (int i = 0; i < d1; i = i + 1)
	{
		for (int j = 0; j < d2; j = j + 1)
		{
			for (int k = 0; k < d3; k = k + 1)
			{
				if (arr[i][j][k] > max)
				{
					max = arr[i][j][k];
				}
			}
		}
	}
	return max;
}

int maxValue(int a, int b)
{
	if (a > b)
	{
		return a;
	}
	return b;
}

int maxValue(int a, int b, int c)
{
	int m = a;
	if (b > m)
	{
		m = b;
	}
	if (c > m)
	{
		m = c;
	}
	return m;
}

int main()
{
	setlocale(LC_ALL, "Russian");

	cout << "\n\t\t ЗАДАНИЕ 1\n";
	int arr1[5] = { 10, 20, 30, 40, 50 };
	cout << "Среднее арифметическое: " << average(arr1, 5) << "\n";

	double arr2[4] = { 1.5, 2.5, 3.5, 4.5 };
	cout << "Среднее арифметическое (double): " << average(arr2, 4) << "\n";

	cout << "\n\t\t ЗАДАНИЕ 2\n";
	cout << "Линейное уравнение 2x + 4 = 0:\n";
	roots(2.0, 4.0);

	cout << "Квадратное уравнение x^2 - 5x + 6 = 0:\n";
	roots(1.0, -5.0, 6.0);

	cout << "Квадратное уравнение x^2 + 1 = 0:\n";
	roots(1.0, 0.0, 1.0);

	cout << "\n\t\t ЗАДАНИЕ 3\n";
	double num = 3.14159;
	cout << "Число: " << num << "\n";
	cout << "Округление до 2 знаков: " << roundNumber(num, 2) << "\n";
	cout << "Округление до 4 знаков: " << roundNumber(num, 4) << "\n";

	cout << "\n\t\t ЗАДАНИЕ 4\n";
	int oneD[6] = { 5, 12, 3, 18, 7, 9 };
	cout << "Максимум в одномерном: " << maxValue(oneD, 6) << "\n";

	int twoD[3][10] = {
		{ 1, 5, 3 },
		{ 9, 2, 8 },
		{ 4, 7, 6 }
	};
	cout << "Максимум в двумерном: " << maxValue(twoD, 3, 3) << "\n";

	int threeD[2][5][5] = {
		{
			{ 1, 2, 3 },
			{ 4, 5, 6 },
			{ 7, 8, 9 }
		},
		{
			{ 10, 11, 12 },
			{ 13, 14, 15 },
			{ 16, 17, 18 }
		}
	};
	cout << "Максимум в трёхмерном: " << maxValue(threeD, 2, 3, 3) << "\n";

	cout << "\n\t\t ЗАДАНИЕ 5\n";
	cout << "Максимум из 10 и 25: " << maxValue(10, 25) << "\n";
	cout << "Максимум из 5, 12 и 8: " << maxValue(5, 12, 8) << "\n";

	return 0;
}
