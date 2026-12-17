#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "ru");
	cout << "\n\t\t ЗАДАНИЕ 1\n";
	cout << "Элементы A, которых нет в B (без повторений)\n";

	int M = 0, N = 0;
	cout << "Введите размер массива A (M): ";
	cin >> M;
	cout << "Введите размер массива B (N): ";
	cin >> N;

	if (M < 1 || N < 1)
	{
		cout << "Ошибка! Размеры должны быть больше нуля\n";
	}
	else
	{
		int* A = new int[M];
		int* B = new int[N];

		cout << "Введите " << M << " элементов массива A: ";
		for (int i = 0; i < M; i++)
		{
			cin >> A[i];
		}

		cout << "Введите " << N << " элементов массива B: ";
		for (int i = 0; i < N; i++)
		{
			cin >> B[i];
		}

		int count = 0;
		for (int i = 0; i < M; i++)
		{
			bool estVBe = false;
			for (int j = 0; j < N; j++)
			{
				if (A[i] == B[j])
				{
					estVBe = true;
					break;
				}
			}

			bool uzheEst = false;
			if (!estVBe)
			{
				for (int k = 0; k < i; k++)
				{
					if (A[k] == A[i])
					{
						bool predEstVBe = false;
						for (int j = 0; j < N; j++)
						{
							if (A[k] == B[j])
							{
								predEstVBe = true;
								break;
							}
						}
						if (!predEstVBe)
						{
							uzheEst = true;
							break;
						}
					}
				}
			}

			if (!estVBe && !uzheEst)
			{
				count++;
			}
		}

		int* C = new int[count];
		int index = 0;

		for (int i = 0; i < M; i++)
		{
			bool estVBe = false;
			for (int j = 0; j < N; j++)
			{
				if (A[i] == B[j])
				{
					estVBe = true;
					break;
				}
			}

			bool uzheEst = false;
			if (!estVBe)
			{
				for (int k = 0; k < index; k++)
				{
					if (C[k] == A[i])
					{
						uzheEst = true;
						break;
					}
				}
			}

			if (!estVBe && !uzheEst)
			{
				C[index] = A[i];
				index++;
			}
		}

		cout << "Результат (элементы A которых нет в B): ";
		if (count == 0)
		{
			cout << "пустой массив\n";
		}
		else
		{
			for (int i = 0; i < count; i++)
			{
				cout << C[i] << " ";
			}
			cout << "\n";
		}

		delete[] A;
		delete[] B;
		delete[] C;
	}


	cout << "\n\t\t ЗАДАНИЕ 2\n";
	cout << "Элементы, которые есть только в A или только в B (без повторений)\n";

	cout << "Введите размер массива A (M): ";
	cin >> M;
	cout << "Введите размер массива B (N): ";
	cin >> N;

	if (M < 1 || N < 1)
	{
		cout << "Ошибка! Размеры должны быть больше нуля\n";
	}
	else
	{
		int* A = new int[M];
		int* B = new int[N];

		cout << "Введите " << M << " элементов массива A: ";
		for (int i = 0; i < M; i++)
		{
			cin >> A[i];
		}

		cout << "Введите " << N << " элементов массива B: ";
		for (int i = 0; i < N; i++)
		{
			cin >> B[i];
		}

		int* C = new int[M + N];
		int count = 0;

		for (int i = 0; i < M; i++)
		{
			bool estVBe = false;
			for (int j = 0; j < N; j++)
			{
				if (A[i] == B[j])
				{
					estVBe = true;
					break;
				}
			}

			bool uzheEst = false;
			for (int k = 0; k < count; k++)
			{
				if (C[k] == A[i])
				{
					uzheEst = true;
					break;
				}
			}

			if (!estVBe && !uzheEst)
			{
				C[count] = A[i];
				count++;
			}
		}

		for (int i = 0; i < N; i++)
		{
			bool estVA = false;
			for (int j = 0; j < M; j++)
			{
				if (B[i] == A[j])
				{
					estVA = true;
					break;
				}
			}

			bool uzheEst = false;
			for (int k = 0; k < count; k++)
			{
				if (C[k] == B[i])
				{
					uzheEst = true;
					break;
				}
			}

			if (!estVA && !uzheEst)
			{
				C[count] = B[i];
				count++;
			}
		}

		cout << "Результат: ";
		if (count == 0)
		{
			cout << "пустой массив\n";
		}
		else
		{
			for (int i = 0; i < count; i++)
			{
				cout << C[i] << " ";
			}
			cout << "\n";
		}

		delete[] A;
		delete[] B;
		delete[] C;
	}


	cout << "\n\t\t ЗАДАНИЕ 3\n";
	cout << "Все элементы обоих массивов\n";

	cout << "Введите размер массива A (M): ";
	cin >> M;
	cout << "Введите размер массива B (N): ";
	cin >> N;

	if (M < 1 || N < 1)
	{
		cout << "Ошибка! Размеры должны быть больше нуля\n";
	}
	else
	{
		int* A = new int[M];
		int* B = new int[N];

		cout << "Введите " << M << " элементов массива A: ";
		for (int i = 0; i < M; i++)
		{
			cin >> A[i];
		}

		cout << "Введите " << N << " элементов массива B: ";
		for (int i = 0; i < N; i++)
		{
			cin >> B[i];
		}

		int* C = new int[M + N];

		for (int i = 0; i < M; i++)
		{
			C[i] = A[i];
		}
		for (int i = 0; i < N; i++)
		{
			C[M + i] = B[i];
		}

		cout << "Результат: ";
		for (int i = 0; i < M + N; i++)
		{
			cout << C[i] << " ";
		}
		cout << "\n";

		delete[] A;
		delete[] B;
		delete[] C;
	}


	cout << "\n\t\t ЗАДАНИЕ 4\n";
	cout << "Удаление чётных или нечётных элементов\n";

	cout << "Введите размер массива A (M): ";
	cin >> M;

	if (M < 1)
	{
		cout << "Ошибка! Размер должен быть больше нуля\n";
	}
	else
	{
		int* A = new int[M];

		cout << "Введите " << M << " элементов массива: ";
		for (int i = 0; i < M; i++)
		{
			cin >> A[i];
		}

		cout << "\nЧто удалить?\n";
		cout << "1 - чётные\n";
		cout << "2 - нечётные\n";
		cout << "Ваш выбор: ";
		int vibor = 0;
		cin >> vibor;

		if (vibor != 1 && vibor != 2)
		{
			cout << "Ошибка! Нужно выбрать 1 или 2\n";
		}
		else
		{
			int newSize = 0;
			for (int i = 0; i < M; i++)
			{
				if (vibor == 1)
				{
					if (A[i] % 2 != 0)
					{
						newSize++;
					}
				}
				else
				{
					if (A[i] % 2 == 0)
					{
						newSize++;
					}
				}
			}

			int* C = new int[newSize];
			int index = 0;

			for (int i = 0; i < M; i++)
			{
				if (vibor == 1)
				{
					if (A[i] % 2 != 0)
					{
						C[index] = A[i];
						index++;
					}
				}
				else
				{
					if (A[i] % 2 == 0)
					{
						C[index] = A[i];
						index++;
					}
				}
			}

			cout << "Массив после удаления: ";
			if (newSize == 0)
			{
				cout << "пустой\n";
			}
			else
			{
				for (int i = 0; i < newSize; i++)
				{
					cout << C[i] << " ";
				}
				cout << "\n";
			}

			delete[] C;
		}

		delete[] A;
	}

	return 0;
}
