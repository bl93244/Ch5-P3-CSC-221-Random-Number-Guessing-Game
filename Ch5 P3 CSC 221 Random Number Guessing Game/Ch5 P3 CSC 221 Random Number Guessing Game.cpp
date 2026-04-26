// Ch5 P3 CSC 221 Random Number Guessing Game.cpp : This file contains the 'main' function. Program execution begins and ends there.
/*
Program File Name: "Ch5 P3 CSC 221 Random Number Guessing Game"
Programmer: Brendan Livingstone
Date: April 2026
Requirements: Write a program that generates a random number and asks a user to guess it with hints
*/

#include <iostream>
#include <random>
#include <ctime>

int main()
{
    int random, input, win = 0;
    char again;

    std::mt19937 rd(time(nullptr));
    std::uniform_int_distribution<int> rnd(0, 100);


    do {

        random = rnd(rd);

        do {
            std::cout << "I have generated an integer between 0 and 100, what number do you guess?\n";
            std::cin >> input;
            std::cin.clear();
            std::cin.ignore(100, '\n');
            if (random > input) {
                std::cout << "Your guess was too low\n";
            }
            else if (random < input) {
                std::cout << "Your guess was too high\n";
            }
            else if (random == input) {
                break;
            }
        } while (win == 0);

        std::cout << "Congrats! You win! Would you like to play again? (Y/N)\n";
        std::cin >> again;

    } while (again == 'Y' || again == 'y');
}


