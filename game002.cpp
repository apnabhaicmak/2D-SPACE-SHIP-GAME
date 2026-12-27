#include <iostream>
#include <cstdlib>
#include <ctime>
#include <conio.h>
#include <windows.h>
using namespace std;

void gotoxy(int x, int y);
void hideCursor();
void maze();
void drawShip(int x, int y);
void eraseShip(int x, int y);
void drawEnemy(int x, int y);
void showScore(int score);

int main()
{
	srand((unsigned)time(0));

	int x = 40, y = 14;          
	int ex = 10, ey = 1;        
	int edir = 1;                
	bool bulletActive = false;
	int bx = 0, by = 0;          
	int score = 0;
	int frame = 0;
	bool running = true;

	system("mode con: cols=100 lines=30");   
	system("cls");
	hideCursor();
	maze();
	showScore(score);

	while (running)
	{
		
		while (_kbhit())                      
		{
			char key = _getch();

			if (key == 'q' || key == 'Q')
			{
				running = false;
			}
			else if (key == 'g' || key == 'G')
			{
				if (!bulletActive)
				{
					bulletActive = true;
					bx = x + 2;
					by = y - 1;
				}
			}
			else
			{
				eraseShip(x, y);
				if ((key == 'a' || key == 'A') && x > 2)  x = x - 1;
				if ((key == 'd' || key == 'D') && x < 81) x = x + 1;
				if ((key == 'w' || key == 'W') && y > 5)  y = y - 1;
				if ((key == 's' || key == 'S') && y < 15) y = y + 1;
			}
		}

		
		if (bulletActive)
		{
			gotoxy(bx, by);
			cout << " ";                      
			by = by - 1;
		}

		
		if (frame % 2 == 0)
		{
			eraseShip(ex, ey);
			if (ex + edir < 2 || ex + edir > 81)   
			{
				edir = -edir;
			}
			ex = ex + edir;
		}

		
		drawShip(x, y);
		drawEnemy(ex, ey);

		
		if (bulletActive)
		{
			if (by >= ey && by <= ey + 2 && bx >= ex && bx <= ex + 4)
			{
				
				score = score + 1;
				bulletActive = false;
				eraseShip(ex, ey);
				ex = 2 + rand() % 80;         
				drawEnemy(ex, ey);
				showScore(score);
			}
			else if (by < 1)
			{
				
				score = score - 1;
				bulletActive = false;
				showScore(score);
			}
			else
			{
				gotoxy(bx, by);
				cout << "|";                  
			}
		}

		frame = frame + 1;
		Sleep(60);
	}

	gotoxy(0, 23);
	cout << "Game over. Final score: " << score << endl;
	return 0;
}

void gotoxy(int x, int y)
{
	COORD coordinates;
	coordinates.X = x;
	coordinates.Y = y;
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coordinates);
}

void hideCursor()
{
	CONSOLE_CURSOR_INFO info;
	info.dwSize = 100;
	info.bVisible = FALSE;
	SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &info);
}

void drawShip(int x, int y)
{
	gotoxy(x, y);     cout << "  ^  ";
	gotoxy(x, y + 1); cout << " /|\\ ";
	gotoxy(x, y + 2); cout << "/_|_\\";
}

void eraseShip(int x, int y)
{
	gotoxy(x, y);     cout << "     ";
	gotoxy(x, y + 1); cout << "     ";
	gotoxy(x, y + 2); cout << "     ";
}

void drawEnemy(int x, int y)      
{
	gotoxy(x, y);     cout << "\\___/";
	gotoxy(x, y + 1); cout << " \\|/ ";
	gotoxy(x, y + 2); cout << "  v  ";
}

void showScore(int score)
{
	gotoxy(0, 20);
	cout << "Score: " << score << "     ";
	gotoxy(0, 21);
	cout << "A/D/W/S = move   G = shoot   Q = quit";
}

void maze()
{
	cout << "########################################################################################" << endl;
	for (int row = 0; row < 17; row++)
	{
		cout << "##                                                                                    ##" << endl;
	}
	cout << "########################################################################################" << endl;
}