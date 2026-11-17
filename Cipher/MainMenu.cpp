module;
#include <conio.h>
#include <iostream>

export module MainMenu;
import std;
import Function;

static void printMainMenu()
{
	clearAll();
	std::println("\033[94m\n"
		"ВЫБЕРИТЕ ЧТО ШИФРОВАТЬ\n"
		"----------------------------\n"
		"1. Выбрать текстовый файл\n"
		"2. Ввести текст\n"
		"\n"
		"ЧТОБЫ ВЫЙТИ, НАЖМИТЕ Esc"
		"\033[0m");

}

export void mainMenu()
{
	std::string notification;
	while (true)
	{
		printMainMenu();
		println("{}", notification);

		int key = _getch();
		switch (key)
		{
			case '1':
				notification = "";
				break;
			case '2':
				notification = "";
				break;
			case 27:
				return;
			default:
				notification = "\033[31mНеправильный ввод\033[0m";
		}
	}


}