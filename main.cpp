#include <iostream>
#include <conio.h>
#include <windows.h>
using namespace std;

int main()
{
	//>,<,<=,>=,==,!=
	int PlayerX = 0;
	int PlayerY = 0;

	while (true)
	{

		int KeyCode = _getch();

		if (KeyCode == 'w')
		{
			PlayerY--;
		}
		else if (KeyCode == 's')
		{
			PlayerY++;
		}
		else if (KeyCode == 'a')
		{
			PlayerX--;
		}
		else if (KeyCode == 'd')
		{
			PlayerX++;
		}
		COORD Cur;
		Cur.X = PlayerX;
		Cur.Y = PlayerY;
		SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), Cur);
		cout << "p" << endl;
		system("cls");
	}
	return 0;
}