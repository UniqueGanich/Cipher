module;
#include <conio.h>
#include <iostream>

export module MainMenu;
import std;
import Function;
import ReadText;

static void printMainMenu()
{
	clearAll();
	std::println("\033[94m"
		"ВЫБЕРИТЕ ФУНКЦИЮ\n"
		"----------------------------\n"
		"1. Зашифровать текстовый файл\n"
		"2. Зашифровать введённый текст\n"
		"\n"
		"3. Расшифровать текстовый файл\n"
		"4. Расшифровать текстовый файл и создать текстовый файл\n"
		"\n"
		"ЧТОБЫ ВЫЙТИ, НАЖМИТЕ Esc"
		"\033[0m");

}

export void mainMenu()
{
	std::string notification = "";
	while (true)
	{
		printMainMenu();
		println("{}", notification);
		notification = "";

		int key = _getch();
		switch (key)
		{
			case '1':
				notification = "\033[92mЗашифрованный файл находится рядом с .exe и называется \"cipher.txt\"\033[0m";
				break;
			case '2':
				cipherText();
				notification = "\033[92mЗашифрованный файл находится рядом с .exe и называется \"cipher.txt\"\033[0m";
				break;
			case '3':
				break;
			case '4':
				break;
			case 27:
				return;
			default:
				notification = "\033[31mНеправильный ввод\033[0m";
		}
	}


}