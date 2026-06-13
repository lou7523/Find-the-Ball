#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>

using namespace std;

void Game(int *choice, int *lifes, int *number) {
    *number = (rand() % 5) + 1;
    Sleep(2000);
    system("cls");

    cout << "The ball is in the cup:\n[1]\n[2]\n[3]\n[4]\n[5]\nAnswer: ";
    cin >> *choice;
    if (*choice > 5) {
        cout << "Error404! - There is no cup with that number!\nPlease try again..." << endl;
    }
    if (*choice == *number) {
        cout << "You guessed it!" << endl;
    } else {
        (*lifes)--;
        cout << "You got it wrong!\nYou have " << *lifes <<" remaining" << endl;
    }
}

void loadingAnimation(){
    system("cls");
    cout << "loading..." << endl;
    Sleep(500);
    system("cls");
    cout << "loading." << endl;
    Sleep(500);
    system("cls");
    cout << "loading.." << endl;
    Sleep(500);
    system("cls");
    cout << "loading..." << endl;
    Sleep(500);
    system("cls");
}

int main() {
    char menu;
    int lifes = 3, choice;
    srand(time(0));
    int number = (rand() % 5) + 1;

    cout << "Try to find the ball!" << endl;
    cout << "[P]lay\n[Q]uit\nAnswer: ";
    cin >> menu;
    switch(menu) {
    case 'P':
    case 'p':
        loadingAnimation();
        do{
            Game(&choice, &lifes, &number);
        }while(lifes > 0 && choice != number);

        if (lifes == 0) {
            cout << "GAME OVER";
        }
        break;
    case 'Q':
    case 'q':
        return 0;
    }
    return 0;
}
