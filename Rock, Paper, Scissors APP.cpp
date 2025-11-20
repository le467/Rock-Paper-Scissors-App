// Rock, Paper, Scissors APP.cpp : This file contains the 'main' function. Program execution begins and ends there.
#include <iostream>
#include <cstdlib> // for rand(), srand()
#include <ctime> // for time()
#include <string>
using namespace std;

int main()
{
    srand(time(0));
    string user;
    string computer;

    cout << " What is your choice ? ( Rock, Paper, or Scissors)" << endl;
    cin >> user;

    if (user == "Rock" || user == "Paper" || user == "Scissors")
    {
        int random_value = rand() % 3;

        if (random_value == 0)
        {
            computer = "Rock";
        }

        else if (random_value == 1)
        {
            computer = "Paper";
        }

        else
        {
            computer = "Scissors";
        }

        cout << " You chose: " << user << endl;
        cout << " Computer chose: " << computer << endl;

        if (user == computer)
        {
            cout << " It's a tie" << endl;
        }

        else
        {
            if (user == "Rock")
            {
                if (computer == "Scissors")
                {
                    cout << " User Wins! :) " << endl;
                }

                else
                {
                    cout << " User Loses! :( " << endl;
                }
            }

            else if (user == "Paper")
            {
                if (computer == " Rock")
                {
                    cout << " User Wins! :) " << endl;
                }

                else
                {
                    cout << " User Loses! :( " << endl;
                }

            }

            else if (user == " Scissors")
            {
                if (computer == " Paper")
                {
                    cout << " User Wins! :) " << endl;
                }

                else
                {
                    cout << " User Loses! :( " << endl;
                }

            }
        }
    }
    else
    {
        cout << " Invalid Input " << endl;
    }
    return 0;
}
 
