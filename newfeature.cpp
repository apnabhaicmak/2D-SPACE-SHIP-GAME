
#include <iostream>
#include <conio.h>    
#include <windows.h>  
using namespace std;


void gotoxy(int x, int y)
{
    COORD pos;
    pos.X = x;
    pos.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}

void hideCursor()
{
    CONSOLE_CURSOR_INFO info;
    info.dwSize = 1;
    info.bVisible = FALSE;
    SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &info);
}

void drawRoad()
{
    for (int y = 0; y < 20; y++)
    {
        gotoxy(10, y);
        cout << "|";      
        gotoxy(30, y);
        cout << "|";      
    }
}

void drawCar(int x, int y)
{
    gotoxy(x, y);
    cout << " A ";
    gotoxy(x, y + 1);
    cout << "O-O";
}

void eraseCar(int x, int y)
{
    gotoxy(x, y);
    cout << "   ";
    gotoxy(x, y + 1);
    cout << "   ";
}

int main()
{
    int carX = 19;   
    int carY = 17;   
    bool running = true;

    system("cls");
    hideCursor();
    drawRoad();
    drawCar(carX, carY);

    while (running)
    {
        if (_kbhit())           
        {
            char key = _getch(); 
            eraseCar(carX, carY);

            if (key == 'a' && carX > 11)   
                carX -= 2;
            if (key == 'd' && carX < 27)  
                carX += 2;
            if (key == 'x')                
                running = false;

            drawCar(carX, carY);
        }
        Sleep(30);
    }

    gotoxy(0, 21);
    return 0;
}