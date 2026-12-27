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