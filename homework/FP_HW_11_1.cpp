#include <iostream>

using namespace std;

long long stepen(int osnova, int pokazatel)
{
	long long result = 1;
	for (int i = 0; i < pokazatel; i = i + 1)
	{
		result = result * osnova;
	}
	return result;
}

int summaDiapazona(int a, int b)
{
	if (a > b)
	{
		int temp = a;
		a = b;
		b = temp;
	}

	int sum = 0;
	for (int i = a; i <= b; i = i + 1)
	{
		sum = sum + i;
	}
	return sum;
}

bool sovershennoe(int n)
{
	if (n <= 1)
	{
		return false;
	}

	int sum = 0;
	for (int i = 1; i < n; i = i + 1)
	{
		if (n % i == 0)
		{
			sum = sum + i;
		}
	}
	return sum == n;
}

void poiskSovershennyh(int begin, int end)
{
	if (begin > end)
	{
		int temp = begin;
		begin = end;
		end = temp;
	}

	cout << "Совершенные числа в интервале [" << begin << "; " << end << "]:\n";
	bool found = false;

	for (int i = begin; i <= end; i = i + 1)
	{
		if (sovershennoe(i) == true)
		{
			cout << i << " ";
			found = true;
		}
	}

	if (found == false)
	{
		cout << "не найдены";
	}
	cout << "\n";
}

void karta(int mast, int dostoinstvo)
{
	cout << "\n+-------+\n";

	if (dostoinstvo == 11)
	{
		cout << "| Валет |";
	}
	else if (dostoinstvo == 12)
	{
		cout << "| Дама  |";
	}
	else if (dostoinstvo == 13)
	{
		cout << "| Король|";
	}
	else if (dostoinstvo == 14)
	{
		cout << "| Туз   |";
	}
	else
	{
		cout << "|   " << dostoinstvo << "   |";
	}
	cout << "\n";

	cout << "|       |\n";

	if (mast == 1)
	{
		cout << "| Черви |\n";
	}
	else if (mast == 2)
	{
		cout << "| Бубны |\n";
	}
	else if (mast == 3)
	{
		cout << "| Крести|\n";
	}
	else if (mast == 4)
	{
		cout << "| Пики  |\n";
	}

	cout << "|       |\n";
	cout << "+-------+\n";
}

bool schastlivoe(int number)
{
	if (number < 100000 || number > 999999)
	{
		return false;
	}

	int d1 = number / 100000;
	int d2 = (number / 10000) % 10;
	int d3 = (number / 1000) % 10;
	int d4 = (number / 100) % 10;
	int d5 = (number / 10) % 10;
	int d6 = number % 10;

	int sum1 = d1 + d2 + d3;
	int sum2 = d4 + d5 + d6;

	return sum1 == sum2;
}

int main()
{
	setlocale(LC_ALL, "Russian");

	cout << "\n\t\t ЗАДАНИЕ 1\n";
	int osnova = 0;
	int pokazatel = 0;
	cout << "Введите основание: ";
	cin >> osnova;
	cout << "Введите показатель: ";
	cin >> pokazatel;
	cout << "Результат: " << stepen(osnova, pokazatel) << "\n";

	cout << "\n\t\t ЗАДАНИЕ 2\n";
	int a = 0;
	int b = 0;
	cout << "Введите первое число: ";
	cin >> a;
	cout << "Введите второе число: ";
	cin >> b;
	cout << "Сумма чисел в диапазоне: " << summaDiapazona(a, b) << "\n";

	cout << "\n\t\t ЗАДАНИЕ 3\n";
	int begin = 0;
	int end = 0;
	cout << "Введите начало интервала: ";
	cin >> begin;
	cout << "Введите конец интервала: ";
	cin >> end;
	poiskSovershennyh(begin, end);

	cout << "\n\t\t ЗАДАНИЕ 4\n";
	int mast = 0;
	int dostoinstvo = 0;
	cout << "Масть (1 - Черви, 2 - Бубны, 3 - Крести, 4 - Пики): ";
	cin >> mast;
	cout << "Достоинство (6-10, 11 - Валет, 12 - Дама, 13 - Король, 14 - Туз): ";
	cin >> dostoinstvo;
	karta(mast, dostoinstvo);

	cout << "\n\t\t ЗАДАНИЕ 5\n";
	int number = 0;
	cout << "Введите шестизначное число: ";
	cin >> number;
	if (schastlivoe(number) == true)
	{
		cout << "Число счастливое\n";
	}
	else
	{
		cout << "Число не счастливое\n";
	}

	return 0;
}
