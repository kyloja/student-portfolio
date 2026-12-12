#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	cout << "\n\t\t ЗАДАНИЕ 1\n";
	int M = 0;
	int N = 0;
	cout << "Введите размер массива A: ";
	cin >> M;
	cout << "Введите размер массива B: ";
	cin >> N;

	int* A = new int[M];
	int* B = new int[N];

	cout << "Введите элементы массива A:\n";
	for (int i = 0; i < M; i = i + 1)
	{
		cin >> *(A + i);
	}

	cout << "Введите элементы массива B:\n";
	for (int i = 0; i < N; i = i + 1)
	{
		cin >> *(B + i);
	}

	int sizeC = M + N;
	int* C = new int[sizeC];

	for (int i = 0; i < M; i = i + 1)
	{
		*(C + i) = *(A + i);
	}
	for (int i = 0; i < N; i = i + 1)
	{
		*(C + M + i) = *(B + i);
	}

	cout << "Массив C (все элементы A и B): ";
	for (int i = 0; i < sizeC; i = i + 1)
	{
		cout << *(C + i) << " ";
	}
	cout << "\n";

	delete[] A;
	delete[] B;
	delete[] C;

	cout << "\n\t\t ЗАДАНИЕ 2\n";
	int M2 = 0;
	int N2 = 0;
	cout << "Введите размер массива A: ";
	cin >> M2;
	cout << "Введите размер массива B: ";
	cin >> N2;

	int* A2 = new int[M2];
	int* B2 = new int[N2];

	cout << "Введите элементы массива A:\n";
	for (int i = 0; i < M2; i = i + 1)
	{
		cin >> *(A2 + i);
	}

	cout << "Введите элементы массива B:\n";
	for (int i = 0; i < N2; i = i + 1)
	{
		cin >> *(B2 + i);
	}

	int* temp = new int[M2];
	int count = 0;

	for (int i = 0; i < M2; i = i + 1)
	{
		int estV = 0;
		for (int j = 0; j < N2; j = j + 1)
		{
			if (*(A2 + i) == *(B2 + j))
			{
				estV = 1;
			}
		}

		int estUje = 0;
		for (int k = 0; k < count; k = k + 1)
		{
			if (*(temp + k) == *(A2 + i))
			{
				estUje = 1;
			}
		}

		if (estV == 1 && estUje == 0)
		{
			*(temp + count) = *(A2 + i);
			count = count + 1;
		}
	}

	int* C2 = new int[count];
	for (int i = 0; i < count; i = i + 1)
	{
		*(C2 + i) = *(temp + i);
	}

	cout << "Общие элементы без повторений: ";
	if (count == 0)
	{
		cout << "нет";
	}
	else
	{
		for (int i = 0; i < count; i = i + 1)
		{
			cout << *(C2 + i) << " ";
		}
	}
	cout << "\n";

	delete[] A2;
	delete[] B2;
	delete[] temp;
	delete[] C2;

	cout << "\n\t\t ЗАДАНИЕ 3\n";
	int M3 = 0;
	cout << "Введите размер массива: ";
	cin >> M3;

	int* A3 = new int[M3];
	cout << "Введите элементы массива:\n";
	for (int i = 0; i < M3; i = i + 1)
	{
		cin >> *(A3 + i);
	}

	cout << "Массив: ";
	for (int i = 0; i < M3; i = i + 1)
	{
		cout << *(A3 + i) << " ";
	}
	cout << "\n";

	cout << "Что удалить?\n";
	cout << "1 - четные\n";
	cout << "2 - нечетные\n";
	int choice = 0;
	cout << "Ваш выбор: ";
	cin >> choice;

	int newCount = 0;
	for (int i = 0; i < M3; i = i + 1)
	{
		if (choice == 1)
		{
			if (*(A3 + i) % 2 != 0)
			{
				newCount = newCount + 1;
			}
		}
		else
		{
			if (*(A3 + i) % 2 == 0)
			{
				newCount = newCount + 1;
			}
		}
	}

	int* result = new int[newCount];
	int k = 0;
	for (int i = 0; i < M3; i = i + 1)
	{
		if (choice == 1)
		{
			if (*(A3 + i) % 2 != 0)
			{
				*(result + k) = *(A3 + i);
				k = k + 1;
			}
		}
		else
		{
			if (*(A3 + i) % 2 == 0)
			{
				*(result + k) = *(A3 + i);
				k = k + 1;
			}
		}
	}

	cout << "Результат: ";
	for (int i = 0; i < newCount; i = i + 1)
	{
		cout << *(result + i) << " ";
	}
	cout << "\n";

	delete[] A3;
	delete[] result;

	return 0;
}
