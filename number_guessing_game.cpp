#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    int number, guess;

    // Random number generate
    srand(time(0));
    number = rand() % 100 + 1;

    cout << "===== NUMBER GUESSING GAME =====" << endl;
    cout << "Guess a number between 1 to 100" << endl;

    do
    {
        cout << "Enter your guess: ";
        cin >> guess;

        if(guess > number)
        {
            cout << "Too High!" << endl;
        }
        else if(guess < number)
        {
            cout << "Too Low!" << endl;
        }
        else
        {
            cout << "Congratulations! Correct Number." << endl;
        }

    } while(guess != number);

    return 0;
}