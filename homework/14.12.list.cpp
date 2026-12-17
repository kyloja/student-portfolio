#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
#include <sstream>

void task1(std::string text);
void task2(const std::string& text2);
void task3(const std::string& text3);
void task4(const std::string& text4);

int main()
{
	setlocale(LC_ALL, "Ru");

	std::string text;
	std::cout << "#task1\n";
	std::cout << "Введите строку: ";
	std::getline(std::cin, text);
	task1(text);

	std::cout << "#task2\n";
	std::string text2;
	std::cout << "Введите строку: ";
	std::getline(std::cin, text2);
	task2(text2);

	std::cout << "#task3\n";
	std::string text3;
	std::cout << "Введите строку: ";
	std::getline(std::cin, text3);
	task3(text3);

	std::cout << "#task4\n";
	std::string text4;
	std::cout << "Введите строку: ";
	std::getline(std::cin, text4);
	task4(text4);

	return 0;
}

void task1(std::string text)
{
	std::replace(text.begin(), text.end(), ' ', '\t');
	std::cout << "Результат: " << text << std::endl;
}

void task2(const std::string& text2)
{
	int letters = 0, digits = 0, others = 0;
	for (unsigned char c : text2)
	{
		if (std::isalpha(c))
		{
			letters++;
		}
		else if (std::isdigit(c))
		{
			digits++;
		}
		else
		{
			others++;
		}
	}
	std::cout << "Букв: " << letters << "\nЦифр: " << digits << "\nОстальные: " << others << std::endl;
}

void task3(const std::string& text3)
{
	std::stringstream ss(text3);
	std::string word;
	int wordCount = 0;
	while (ss >> word)
	{
		wordCount++;
	}
	std::cout << "Количество слов: " << wordCount << std::endl;
}

void task4(const std::string& text4)
{
	int left = 0;
	int right = text4.length() - 1;
	bool isPalindrome = true;
	while (left < right)
	{
		if (text4[left] != text4[right])
		{
			isPalindrome = false;
			break;
		}
		left++;
		right--;
	}

	if (isPalindrome)
	{
		std::cout << "Строка является палиндромом" << std::endl;
	}
	else
	{
		std::cout << "Строка не является палиндромом" << std::endl;
	}
}
