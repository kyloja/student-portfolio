#include <iostream>

using namespace std;

void sortArray(int arr[], int size, int direction = 1)
{
	for (int i = 0; i < size - 1; i++)
	{
		for (int j = 0; j < size - 1 - i; j++)
		{
			if (direction == 1)
			{
				if (arr[j] < arr[j + 1])
				{
					int temp = arr[j];
					arr[j] = arr[j + 1];
					arr[j + 1] = temp;
				}
			}
			else
			{
				if (arr[j] > arr[j + 1])
				{
					int temp = arr[j];
					arr[j] = arr[j + 1];
					arr[j + 1] = temp;
				}
			}
		}
	}
}

int findPosition(int arr[], int size, int value)
{
	for (int i = 0; i < size; i++)
	{
		if (arr[i] == value)
		{
			return i;
		}
	}
	return -1;
}

int main()
{
	setlocale(LC_ALL, "Russian");

	cout << "\n\t\t ЗАДАНИЕ 1\n";

	int arr1[10] = { 5, 2, 9, 1, 7, 3, 8, 4, 6, 0 };

	cout << "Исходный массив: ";
	for (int i = 0; i < 10; i++) cout << arr1[i] << " ";
	cout << "\n";

	sortArray(arr1, 10, 0);
	cout << "По возрастанию: ";
	for (int i = 0; i < 10; i++) cout << arr1[i] << " ";
	cout << "\n";

	sortArray(arr1, 10, 1);
	cout << "По убыванию: ";
	for (int i = 0; i < 10; i++) cout << arr1[i] << " ";
	cout << "\n";

	cout << "\n\t\t ЗАДАНИЕ 2\n";

	int arr2[15] = { 5, -3, 12, -8, 0, 7, -15, 4, -1, 9, -20, 11, 2, -6, 8 };

	cout << "Массив чисел (-20..20): ";
	for (int i = 0; i < 15; i++) cout << arr2[i] << " ";
	cout << "\n";

	int leftNeg = -1;
	int rightNeg = -1;

	for (int i = 0; i < 15; i++)
	{
		if (arr2[i] < 0)
		{
			if (leftNeg == -1)
			{
				leftNeg = i;
			}
			rightNeg = i;
		}
	}

	if (leftNeg == -1 || leftNeg == rightNeg)
	{
		cout << "Недостаточно отрицательных элементов для сортировки\n";
	}
	else
	{
		cout << "Левый отрицательный индекс: " << leftNeg << "\n";
		cout << "Правый отрицательный индекс: " << rightNeg << "\n";

		int len = rightNeg - leftNeg + 1;
		sortArray(arr2 + leftNeg, len, 0);

		cout << "Массив после сортировки между крайними отрицательными: ";
		for (int i = 0; i < 15; i++) cout << arr2[i] << " ";
		cout << "\n";
	}

	cout << "\n\t\t ЗАДАНИЕ 3\n";

	int arr3[20] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20 };

	cout << "Исходный массив (1..20): ";
	for (int i = 0; i < 20; i++) cout << arr3[i] << " ";
	cout << "\n";

	for (int i = 19; i > 0; i--)
	{
		int j = (i * 7 + 3) % (i + 1);
		int temp = arr3[i];
		arr3[i] = arr3[j];
		arr3[j] = temp;
	}

	cout << "После перемешивания: ";
	for (int i = 0; i < 20; i++) cout << arr3[i] << " ";
	cout << "\n";

	int randomValue = 7;
	cout << "Число для поиска: " << randomValue << "\n";

	int pos = findPosition(arr3, 20, randomValue);
	cout << "Позиция числа " << randomValue << ": " << pos << "\n";

	if (pos > 0)
	{
		sortArray(arr3, pos, 1);
	}
	if (pos < 19)
	{
		sortArray(arr3 + pos + 1, 20 - pos - 1, 0);
	}

	cout << "После сортировки (слева по убыванию, справа по возрастанию): ";
	for (int i = 0; i < 20; i++) cout << arr3[i] << " ";
	cout << "\n";

	return 0;
}
