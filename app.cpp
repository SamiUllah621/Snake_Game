#include <iostream>
#include <cstdlib>
#include <ctime>
#include <conio.h>
#include <windows.h>
#include <string>
using namespace std;
int main()
{
    string playerName;
    cout << "Enter your name: ";   
    getline(cin, playerName);
    int score = 0;
    int lives = 3;
    int highestScore = 0;
    string highestScorer;
    const int x = 15;
    const int y = 30;
    int field[x][y] = {};
    srand(time(0));
    int snakeX = 1 + rand() % (x - 2);
    int snakeY = 1 + rand() % (y - 2);
    int fruitX = 1 + rand() % (x - 2);
    int fruitY = 1 + rand() % (y - 2);
    char direction = ' ';
    int snakeLength = 0;
    int snakeTailX[100] = { };
    int snakeTailY[100] = { }; 
    while (lives > 0)
    {
        system("cls");
        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                if (i == 0 || i == x-1 || j == 0 || j == y - 1)
                {
                    cout << "!";
                }
                else if (i == snakeX && j == snakeY)
                {
                    cout << "$";
                }
                else if (i == fruitX && j == fruitY)
                {
                    cout << "*";
                }
                else
                {
                    bool isTailSegment = false;
                    for (int k = 0; k < snakeLength; k++)
                    {
                        if (snakeTailX[k] == i && snakeTailY[k] == j)
                        {
                            cout << "$";
                            isTailSegment = true;
                        }
                        else if (snakeX == snakeTailX[k] && snakeY == snakeTailY[k])
                        {
                            lives--;
                            if (lives > 0)
                            {
                                cout << "Collision with body! Lives left: " << lives << endl;
                            }
                            else
                            {
                                cout << "Game Over! No lives left.\n";
                                return 0;
                            }
                            snakeX = 1 + rand() % (x - 2);
                            snakeY = 1 + rand() % (y - 2);
                            fruitX = 1 + rand() % (x - 2);
                            fruitY = 1 + rand() % (y - 2);
                            direction = ' ';
                            snakeLength = 0;
                            score = 0;
                        }
                    }
                    if (!isTailSegment)
                        cout << " ";
                }
            }
            cout << endl;
        }
        cout << "Player: " << playerName << "\n";
        cout << "Score is " << score << "\n";
        cout << "Lives: " << lives << "\n";
        cout << "Highest Score: " << highestScore << " by " << highestScorer << "\n";
        for (int k = snakeLength - 1; k > 0; k--)
        {
            snakeTailX[k] = snakeTailX[k - 1];
            snakeTailY[k] = snakeTailY[k - 1];
        }
        if (snakeLength > 0)
        {
            snakeTailX[0] = snakeX;
            snakeTailY[0] = snakeY;
        }
        switch (direction)
        {
        case 72:
            snakeX--;
            break;
        case 75:
            snakeY--;
            break;
        case 80:
            snakeX++;
            break;
        case 77:
            snakeY++;
            break;
        }
        if (snakeX == 0 || snakeX == x - 1 || snakeY == 0 || snakeY == y - 1)
        {
            lives--;
            if (lives > 0)
            {
                cout << "Collision with wall! Lives left: " << lives << endl;
            }
            else
            {
                cout << "Game Over! No lives left.\n";
            }
            snakeX = 1 + rand() % (x - 2);
            snakeY = 1 + rand() % (y - 2);
            fruitX = 1 + rand() % (x - 2);
            fruitY = 1 + rand() % (y - 2);
            direction = ' ';
            snakeLength = 0;
            score = 0;
        }
        else if (snakeX == fruitX && snakeY == fruitY)
        {
            score += 10;
            fruitX = 1 + rand() % (x - 2);
            fruitY = 1 + rand() % (y - 2);
            snakeLength++;
        }
        if (score > highestScore)
        {
            highestScore = score;
            highestScorer = playerName;
        }
        Sleep(110);
        if (_kbhit())
        {
            char key = _getch();
            if (key == 72 || key == 75 || key == 77 || key == 80)
            {
                direction = key;
            }
        }
    }
    system("pause");
    return 0;
}
