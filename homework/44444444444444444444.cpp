#include <iostream>

using namespace std;

// Задание 1
int stepen(int number, int stepenChisla)
{
    if (stepenChisla == 0)
    {
        return 1;
    }

    return number * stepen(number, stepenChisla - 1);
}

// Задание 2
void zvezdy(int n)
{
    if (n == 0)
    {
        return;
    }

    cout << "*";
    zvezdy(n - 1);
}

// Задание 3
int summaDiapazona(int a, int b)
{
    if (a > b)
    {
        return 0;
    }

    return a + summaDiapazona(a + 1, b);
}

// Задание 4
int summaDesyati(int arr[], int index)
{
    if (index == 9)
    {
        return arr[index];
    }

    return arr[index] + summaDesyati(arr, index + 1);
}

int poiskMinimalnoySummy(int arr[], int index, int minIndex, int minSum)
{
    if (index > 90)
    {
        return minIndex;
    }

    int sum = summaDesyati(arr, index);

    if (sum < minSum)
    {
        minSum = sum;
        minIndex = index;
    }

    return poiskMinimalnoySummy(arr, index + 1, minIndex, minSum);
}

// Задание 5
int maximum(int arr[], int size, int index, int maxVal)
{
    if (index == size)
    {
        return maxVal;
    }

    if (arr[index] > maxVal)
    {
        maxVal = arr[index];
    }

    return maximum(arr, size, index + 1, maxVal);
}

int maximum(int arr[][3], int rows, int cols)
{
    int maxVal = arr[0][0];

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (arr[i][j] > maxVal)
            {
                maxVal = arr[i][j];
            }
        }
    }

    return maxVal;
}

int maximum(int arr[][3][4], int x, int y, int z)
{
    int maxVal = arr[0][0][0];

    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            for (int k = 0; k < z; k++)
            {
                if (arr[i][j][k] > maxVal)
                {
                    maxVal = arr[i][j][k];
                }
            }
        }
    }

    return maxVal;
}

int maximum(int a, int b)
{
    if (a > b)
    {
        return a;
    }

    return b;
}

int maximum(int a, int b, int c)
{
    int maxVal = a;

    if (b > maxVal)
    {
        maxVal = b;
    }

    if (c > maxVal)
    {
        maxVal = c;
    }

    return maxVal;
}

int main()
{

    cout << "\n\t\t ЗАДАНИЕ 1" << endl;

    int number, stepenChisla;

    cout << "Введите число: ";
    cin >> number;

    cout << "Введите степень: ";
    cin >> stepenChisla;

    if (stepenChisla < 0)
    {
        cout << "Степень должна быть неотрицательной!" << endl;
    }
    else
    {
        cout << number << " в степени " << stepenChisla << " = "
            << stepen(number, stepenChisla) << endl;
    }

    cout << "\n\t\t ЗАДАНИЕ 2" << endl;

    int n;

    cout << "Введите количество звезд: ";
    cin >> n;

    if (n < 0)
    {
        cout << "Количество звезд не может быть отрицательным!" << endl;
    }
    else
    {
        zvezdy(n);
        cout << endl;
    }

    cout << "\n\t\t ЗАДАНИЕ 3" << endl;

    int a, b;

    cout << "Введите начало диапазона: ";
    cin >> a;

    cout << "Введите конец диапазона: ";
    cin >> b;

    if (a > b)
    {
        int temp = a;
        a = b;
        b = temp;
    }

    cout << "Сумма чисел от " << a << " до " << b << " = "
        << summaDiapazona(a, b) << endl;

    cout << "\n\t\t ЗАДАНИЕ 4" << endl;

    int arr[100];

    cout << "Массив из 100 чисел:" << endl;

    for (int i = 0; i < 100; i++)
    {
        arr[i] = (i * 17 % 101) - 50;
        cout << arr[i] << " ";

        if ((i + 1) % 10 == 0)
        {
            cout << endl;
        }
    }

    int minIndex = poiskMinimalnoySummy(arr, 0, 0, summaDesyati(arr, 0));

    cout << "Начальный индекс последовательности: " << minIndex << endl;
    cout << "Последовательность из 10 чисел:" << endl;

    for (int i = minIndex; i < minIndex + 10; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;
    cout << "Минимальная сумма: " << summaDesyati(arr, minIndex) << endl;

    cout << "\n\t\t ЗАДАНИЕ 5" << endl;

    int arr1[5] = { 12, 45, 7, 89, 23 };

    cout << "Одномерный массив: ";
    for (int i = 0; i < 5; i++)
    {
        cout << arr1[i] << " ";
    }
    cout << "\nМаксимум в одномерном массиве: "
        << maximum(arr1, 5, 0, arr1[0]) << endl;

    int arr2[2][3] =
    {
        { 4, 15, 8 },
        { 22, 6, 11 }
    };

    cout << "Максимум в двумерном массиве: "
        << maximum(arr2, 2, 3) << endl;

    int arr3[2][3][4] =
    {
        {
            { 1, 5, 9, 2 },
            { 7, 3, 12, 4 },
            { 6, 8, 10, 11 }
        },
        {
            { 13, 14, 2, 1 },
            { 5, 17, 4, 6 },
            { 8, 3, 15, 7 }
        }
    };

    cout << "Максимум в трехмерном массиве: "
        << maximum(arr3, 2, 3, 4) << endl;

    cout << "Максимум из двух чисел (14 и 27): "
        << maximum(14, 27) << endl;

    cout << "Максимум из трех чисел (14, 27 и 19): "
        << maximum(14, 27, 19) << endl;

    return 0;
}
