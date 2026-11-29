#include <iostream>
#include <clocale>

using namespace std;

void perevod(int chislo, int sistema)
{
	char result[100];
	int i = 0;

	while (chislo > 0)
	{
		int ostatok = chislo % sistema;

		if (ostatok < 10)
		{
			result[i] = '0' + ostatok;
		}
		else
		{
			result[i] = 'A' + (ostatok - 10);
		}

		i = i + 1;
		chislo = chislo / sistema;
	}

	for (int j = i - 1; j >= 0; j = j - 1)
	{
		cout << result[j];
	}
}

void pryamougolnik(int N, int K)
{
	for (int i = 0; i < N; i = i + 1)
	{
		for (int j = 0; j < K; j = j + 1)
		{
			cout << "*";
		}
		cout << "\n";
	}
}

int factorial(int n)
{
	int result = 1;
	for (int i = 1; i <= n; i = i + 1)
	{
		result = result * i;
	}
	return result;
}

bool prostoe(int n)
{
	if (n <= 1)
	{
		return false;
	}

	for (int i = 2; i < n; i = i + 1)
	{
		if (n % i == 0)
		{
			return false;
		}
	}
	return true;
}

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

	cout << "Минимум = " << minZnach << " индекс " << minIndex << "\n";
	cout << "Максимум = " << maxZnach << " индекс " << maxIndex << "\n";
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

int main()
{
	setlocale(LC_ALL, "Russian");

	cout << "\n\t\t ЗАДАНИЕ 1";
	int chislo = 0;
	int sistema = 0;
	cout << "\nВведите число: ";
	cin >> chislo;
	cout << "Введите систему: ";
	cin >> sistema;
	cout << "Результат: ";
	perevod(chislo, sistema);
	cout << "\n";

	cout << "\n\t\t ЗАДАНИЕ 2";
	int kto = 0;
	cout << "\nКто первый (1 - ты, 2 - комп): ";
	cin >> kto;

	int sum1 = 0;
	int sum2 = 0;

	for (int r = 1; r <= 5; r = r + 1)
	{
		cout << "\nРаунд " << r << "\n";

		int k1 = 0;
		int k2 = 0;

		if (kto == 1)
		{
			cout << "Твой кубик 1: ";
			cin >> k1;
			cout << "Твой кубик 2: ";
			cin >> k2;
			sum1 = sum1 + k1 + k2;

			cout << "Кубик компа 1: ";
			cin >> k1;
			cout << "Кубик компа 2: ";
			cin >> k2;
			sum2 = sum2 + k1 + k2;
		}
		else
		{
			cout << "Кубик компа 1: ";
			cin >> k1;
			cout << "Кубик компа 2: ";
			cin >> k2;
			sum2 = sum2 + k1 + k2;

			cout << "Твой кубик 1: ";
			cin >> k1;
			cout << "Твой кубик 2: ";
			cin >> k2;
			sum1 = sum1 + k1 + k2;
		}
	}

	cout << "Сумма твоя: " << sum1 << "\n";
	cout << "Сумма компа: " << sum2 << "\n";

	if (sum1 > sum2)
	{
		cout << "Ты выиграл\n";
	}
	else if (sum2 > sum1)
	{
		cout << "Комп выиграл\n";
	}
	else
	{
		cout << "Ничья\n";
	}

	cout << "\n\t\t ЗАДАНИЕ 3";
	int N = 0;
	int K = 0;
	cout << "\nВысота: ";
	cin >> N;
	cout << "Ширина: ";
	cin >> K;
	pryamougolnik(N, K);

	cout << "\n\t\t ЗАДАНИЕ 4";
	int f = 0;
	cout << "\nЧисло: ";
	cin >> f;
	cout << "Факториал = " << factorial(f) << "\n";

	cout << "\n\t\t ЗАДАНИЕ 5";
	int p = 0;
	cout << "\nЧисло: ";
	cin >> p;
	if (prostoe(p) == true)
	{
		cout << "Простое\n";
	}
	else
	{
		cout << "Не простое\n";
	}

	cout << "\n\t\t ЗАДАНИЕ 6";
	int arr[10];
	int size = 0;
	cout << "\nРазмер: ";
	cin >> size;
	cout << "Элементы:\n";
	for (int i = 0; i < size; i = i + 1)
	{
		cin >> arr[i];
	}
	minMax(arr, size);

	cout << "\n\t\t ЗАДАНИЕ 7";
	cout << "\nДо: ";
	for (int i = 0; i < size; i = i + 1)
	{
		cout << arr[i] << " ";
	}
	cout << "\n";

	reverse(arr, size);

	cout << "После: ";
	for (int i = 0; i < size; i = i + 1)
	{
		cout << arr[i] << " ";
	}
	cout << "\n";

	return 0;
}