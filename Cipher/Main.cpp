#include <Windows.h>

import MainMenu;

int main()
{
	HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
	DWORD mode = 0;
	GetConsoleMode(hOut, &mode);
	SetConsoleMode(hOut, mode | ENABLE_VIRTUAL_TERMINAL_PROCESSING);

	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);

	mainMenu();
}