#include <iostream>
#include <clocale>

using namespace std;

void minMax(int arr[], int size)
{
	int minZnach = arr[0];
	int maxZnach = arr[0];
	int minIndex = 0;
	int maxIndex = 0;

	for (int i = 1; i < size; i = i + 1)
	{
		if (arr[i] < minZnach)
		{
			minZnach = arr[i];
			minIndex = i;
		}
		if (arr[i] > maxZnach)
		{
			maxZnach = arr[i];
			maxIndex = i;
		}
	}

	cout << "Минимум = " << minZnach << " (номер " << minIndex << ")\n";
	cout << "Максимум = " << maxZnach << " (номер " << maxIndex << ")\n";
}

void reverse(int arr[], int size)
{
	for (int i = 0; i < size / 2; i = i + 1)
	{
		int temp = arr[i];
		arr[i] = arr[size - 1 - i];
		arr[size - 1 - i] = temp;
	}
}

bool prostoe(int n)
{
	if (n <= 1)
	{
		return false;
	}

	for (int i = 2; i * i <= n; i = i + 1)
	{
		if (n % i == 0)
		{
			return false;
		}
	}
	return true;
}

int countPrimes(int arr[], int size)
{
	int count = 0;

	for (int i = 0; i < size; i = i + 1)
	{
		if (prostoe(arr[i]) == true)
		{
			count = count + 1;
		}
	}

	return count;
}

int main()
{
	setlocale(LC_ALL, "Russian");

	const int MAX_SIZE = 100;
	int arr[MAX_SIZE];
	int size = 0;

	cout << "\n\t\t ЗАДАНИЕ 1 и 2 и 3\n";
	cout << "Введите размер массива: ";
	cin >> size;

	if (size <= 0 || size > MAX_SIZE)
	{
		cout << "Ошибка! Размер должен быть от 1 до " << MAX_SIZE << "\n";
		return 0;
	}

	cout << "Введите элементы массива:\n";
	for (int i = 0; i < size; i = i + 1)
	{
		cout << "Элемент [" << i << "]: ";
		cin >> arr[i];
	}

	cout << "\nИсходный массив: ";
	for (int i = 0; i < size; i = i + 1)
	{
		cout << arr[i] << " ";
	}
	cout << "\n";

	cout << "\n\t\t ЗАДАНИЕ 1\n";
	cout << "Минимум и максимум (значение и номер):\n";
	minMax(arr, size);

	cout << "\n\t\t ЗАДАНИЕ 3\n";
	int primes = countPrimes(arr, size);
	cout << "Количество простых чисел в массиве: " << primes << "\n";

	cout << "\n\t\t ЗАДАНИЕ 2\n";
	cout << "До разворота: ";
	for (int i = 0; i < size; i = i + 1)
	{
		cout << arr[i] << " ";
	}
	cout << "\n";

	reverse(arr, size);

	cout << "После разворота: ";
	for (int i = 0; i < size; i = i + 1)
	{
		cout << arr[i] << " ";
	}
	cout << "\n";

	return 0;
}
