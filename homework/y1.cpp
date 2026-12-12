#include <iostream>

using namespace std;

int sumAndProduct(int* arr, int size, int* sum, int* product)
{
	*sum = 0;
	*product = 1;
	for (int i = 0; i < size; i = i + 1)
	{
		*sum = *sum + *(arr + i);
		*product = *product * *(arr + i);
	}
	return 0;
}

int countElements(int* arr, int size, int* neg, int* pos, int* zero)
{
	*neg = 0;
	*pos = 0;
	*zero = 0;
	for (int i = 0; i < size; i = i + 1)
	{
		if (*(arr + i) < 0)
		{
			*neg = *neg + 1;
		}
		else if (*(arr + i) > 0)
		{
			*pos = *pos + 1;
		}
		else
		{
			*zero = *zero + 1;
		}
	}
	return 0;
}

int* isSubset(int* A, int sizeA, int* B, int sizeB)
{
	if (sizeB > sizeA)
	{
		return 0;
	}

	for (int i = 0; i <= sizeA - sizeB; i = i + 1)
	{
		int ok = 1;
		for (int j = 0; j < sizeB; j = j + 1)
		{
			if (*(A + i + j) != *(B + j))
			{
				ok = 0;
			}
		}
		if (ok == 1)
		{
			return A + i;
		}
	}
	return 0;
}

int* removeNegatives(int* arr, int size, int* newSize)
{
	int count = 0;
	for (int i = 0; i < size; i = i + 1)
	{
		if (*(arr + i) >= 0)
		{
			count = count + 1;
		}
	}

	int* result = new int[count];
	int k = 0;
	for (int i = 0; i < size; i = i + 1)
	{
		if (*(arr + i) >= 0)
		{
			*(result + k) = *(arr + i);
			k = k + 1;
		}
	}

	*newSize = count;
	return result;
}

int* addBlock(int* arr, int size, int* block, int blockSize, int* newSize)
{
	*newSize = size + blockSize;
	int* result = new int[*newSize];

	for (int i = 0; i < size; i = i + 1)
	{
		*(result + i) = *(arr + i);
	}
	for (int i = 0; i < blockSize; i = i + 1)
	{
		*(result + size + i) = *(block + i);
	}

	return result;
}

int* insertBlock(int* arr, int size, int* block, int blockSize, int index, int* newSize)
{
	*newSize = size + blockSize;
	int* result = new int[*newSize];

	for (int i = 0; i < index; i = i + 1)
	{
		*(result + i) = *(arr + i);
	}
	for (int i = 0; i < blockSize; i = i + 1)
	{
		*(result + index + i) = *(block + i);
	}
	for (int i = index; i < size; i = i + 1)
	{
		*(result + i + blockSize) = *(arr + i);
	}

	return result;
}

int* deleteBlock(int* arr, int size, int index, int blockSize, int* newSize)
{
	if (index + blockSize > size)
	{
		blockSize = size - index;
	}

	*newSize = size - blockSize;
	int* result = new int[*newSize];

	for (int i = 0; i < index; i = i + 1)
	{
		*(result + i) = *(arr + i);
	}
	for (int i = index + blockSize; i < size; i = i + 1)
	{
		*(result + i - blockSize) = *(arr + i);
	}

	return result;
}

int main()
{
	setlocale(LC_ALL, "Russian");

	cout << "\n\t\t ЗАДАНИЕ 1\n";
	int arr1[5] = { 2, 3, 4, 5, 1 };
	int sum = 0;
	int product = 0;
	sumAndProduct(arr1, 5, &sum, &product);
	cout << "Массив: ";
	for (int i = 0; i < 5; i = i + 1)
	{
		cout << arr1[i] << " ";
	}
	cout << "\nСумма: " << sum << "\n";
	cout << "Произведение: " << product << "\n";

	cout << "\n\t\t ЗАДАНИЕ 2\n";
	int arr2[8] = { -3, 0, 5, -1, 0, 7, 2, -8 };
	int neg = 0;
	int pos = 0;
	int zero = 0;
	countElements(arr2, 8, &neg, &pos, &zero);
	cout << "Массив: ";
	for (int i = 0; i < 8; i = i + 1)
	{
		cout << arr2[i] << " ";
	}
	cout << "\nОтрицательных: " << neg << "\n";
	cout << "Положительных: " << pos << "\n";
	cout << "Нулевых: " << zero << "\n";

	cout << "\n\t\t ЗАДАНИЕ 3\n";
	int A[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
	int B[3] = { 4, 5, 6 };
	cout << "Массив A: ";
	for (int i = 0; i < 10; i = i + 1)
	{
		cout << A[i] << " ";
	}
	cout << "\nМассив B: ";
	for (int i = 0; i < 3; i = i + 1)
	{
		cout << B[i] << " ";
	}
	cout << "\n";

	int* ptr = isSubset(A, 10, B, 3);
	if (ptr != 0)
	{
		cout << "B является подмножеством A\n";
		cout << "Начало фрагмента: ";
		for (int i = 0; i < 3; i = i + 1)
		{
			cout << *(ptr + i) << " ";
		}
		cout << "\n";
	}
	else
	{
		cout << "B не является подмножеством A\n";
	}

	cout << "\n\t\t ЗАДАНИЕ 4\n";
	int arr4[7] = { 5, -2, 0, -7, 3, -1, 8 };
	cout << "Исходный массив: ";
	for (int i = 0; i < 7; i = i + 1)
	{
		cout << arr4[i] << " ";
	}
	cout << "\n";

	int newSize4 = 0;
	int* result4 = removeNegatives(arr4, 7, &newSize4);
	cout << "Без отрицательных: ";
	for (int i = 0; i < newSize4; i = i + 1)
	{
		cout << result4[i] << " ";
	}
	cout << "\n";
	delete[] result4;

	cout << "\n\t\t ЗАДАНИЕ 5\n";
	int arr5[4] = { 1, 2, 3, 4 };
	int block5[3] = { 10, 20, 30 };
	cout << "Массив: ";
	for (int i = 0; i < 4; i = i + 1)
	{
		cout << arr5[i] << " ";
	}
	cout << "\nБлок: ";
	for (int i = 0; i < 3; i = i + 1)
	{
		cout << block5[i] << " ";
	}
	cout << "\n";

	int newSize5 = 0;
	int* result5 = addBlock(arr5, 4, block5, 3, &newSize5);
	cout << "После добавления: ";
	for (int i = 0; i < newSize5; i = i + 1)
	{
		cout << result5[i] << " ";
	}
	cout << "\n";
	delete[] result5;

	cout << "\n\t\t ЗАДАНИЕ 6\n";
	int arr6[5] = { 1, 2, 3, 4, 5 };
	int block6[2] = { 99, 88 };
	int insertIndex = 2;
	cout << "Массив: ";
	for (int i = 0; i < 5; i = i + 1)
	{
		cout << arr6[i] << " ";
	}
	cout << "\nБлок: ";
	for (int i = 0; i < 2; i = i + 1)
	{
		cout << block6[i] << " ";
	}
	cout << "\nИндекс вставки: " << insertIndex << "\n";

	int newSize6 = 0;
	int* result6 = insertBlock(arr6, 5, block6, 2, insertIndex, &newSize6);
	cout << "После вставки: ";
	for (int i = 0; i < newSize6; i = i + 1)
	{
		cout << result6[i] << " ";
	}
	cout << "\n";
	delete[] result6;

	cout << "\n\t\t ЗАДАНИЕ 7\n";
	int arr7[8] = { 1, 2, 3, 4, 5, 6, 7, 8 };
	int delIndex = 2;
	int delCount = 3;
	cout << "Массив: ";
	for (int i = 0; i < 8; i = i + 1)
	{
		cout << arr7[i] << " ";
	}
	cout << "\nУдалить с индекса " << delIndex << " количество " << delCount << "\n";

	int newSize7 = 0;
	int* result7 = deleteBlock(arr7, 8, delIndex, delCount, &newSize7);
	cout << "После удаления: ";
	for (int i = 0; i < newSize7; i = i + 1)
	{
		cout << result7[i] << " ";
	}
	cout << "\n";
	delete[] result7;

	return 0;
}
