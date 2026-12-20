#include <iostream>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Russian");

	cout << "\n\t\t ЗАДАНИЕ 1\n";
	cout << "Замена пробелов на табуляции\n";
	cout << "Введите строку: ";
	char str1[200];
	cin.getline(str1, 200);

	for (int i = 0; str1[i] != '\0'; i++)
	{
		if (str1[i] == ' ')
		{
			str1[i] = '\t';
		}
	}
	cout << "Результат: " << str1 << "\n";


	cout << "\n\t\t ЗАДАНИЕ 2\n";
	cout << "Подсчёт букв, цифр и остальных символов\n";
	cout << "Введите строку: ";
	char str2[200];
	cin.getline(str2, 200);

	int letters = 0;
	int digits = 0;
	int others = 0;

	for (int i = 0; str2[i] != '\0'; i++)
	{
		if ((str2[i] >= 'a' && str2[i] <= 'z') || (str2[i] >= 'A' && str2[i] <= 'Z'))
		{
			letters++;
		}
		else if (str2[i] >= '0' && str2[i] <= '9')
		{
			digits++;
		}
		else
		{
			others++;
		}
	}

	cout << "Букв: " << letters << "\n";
	cout << "Цифр: " << digits << "\n";
	cout << "Остальные: " << others << "\n";


	cout << "\n\t\t ЗАДАНИЕ 3\n";
	cout << "Подсчёт количества слов\n";
	cout << "Введите строку: ";
	char str3[200];
	cin.getline(str3, 200);

	int words = 0;
	bool inWord = false;

	for (int i = 0; str3[i] != '\0'; i++)
	{
		if (str3[i] != ' ' && str3[i] != '\t')
		{
			if (inWord == false)
			{
				words++;
				inWord = true;
			}
		}
		else
		{
			inWord = false;
		}
	}

	cout << "Количество слов: " << words << "\n";


	cout << "\n\t\t ЗАДАНИЕ 4\n";
	cout << "Проверка на палиндром\n";
	cout << "Введите строку: ";
	char str4[200];
	cin.getline(str4, 200);

	int len = 0;
	while (str4[len] != '\0')
	{
		len++;
	}

	bool isPalindrome = true;
	for (int i = 0; i < len / 2; i++)
	{
		if (str4[i] != str4[len - 1 - i])
		{
			isPalindrome = false;
			break;
		}
	}

	if (isPalindrome == true)
	{
		cout << "Строка является палиндромом\n";
	}
	else
	{
		cout << "Строка не является палиндромом\n";
	}

	return 0;
}