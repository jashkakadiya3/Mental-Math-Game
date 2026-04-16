#include <iostream>
#include <cstdlib>   // For rand() and srand()
#include <ctime>     // For time()
using namespace std;

int main() {
    srand(time(0));  // Seed the random number generator

    cout << "=====  Mental Math Game =====" << endl;
    cout << "Welcome! Test your brain with random numbers!" << endl;
    cout << "Add or subtract them in your head and type the final total." << endl;
    cout << "---------------------------------------------" << endl;

    while (true) {
        int levelChoice;
        int limit = 0;
        int minRange = 0, maxRange = 0;
        int total = 0;
        int userAnswer;
        char again;

        // Show level menu
        cout << "\nChoose a difficulty level:" << endl;
        cout << "1. Easy (5 numbers, range -9 to +9)" << endl;
        cout << "2. Medium (7 numbers, range -99 to +99)" << endl;
        cout << "3. Hard (10 numbers, range -999 to +999)" << endl;
        cout << "4. Expert (12 numbers, range -9999 to +9999)" << endl;
        cout << "0. Exit Game" << endl;
        cout << "Enter your choice: ";
        cin >> levelChoice;

        if (levelChoice == 0) {
            cout << "\n👋 Thanks for playing! Come back soon!" << endl;
            break;
        }

        // Set level parameters using switch
        switch (levelChoice) {
            case 1:
                limit = 5;
                minRange = -9;
                maxRange = 9;
                break;
            case 2:
                limit = 7;
                minRange = -99;
                maxRange = 99;
                break;
            case 3:
                limit = 10;
                minRange = -999;
                maxRange = 999;
                break;
            case 4:
                limit = 12;
                minRange = -9999;
                maxRange = 9999;
                break;
            default:
                cout << "Invalid choice! Please enter 1–4 or 0 to exit." << endl;
                continue;
        }

        cout << "\nLevel " << levelChoice << " selected." << endl;
        cout << "You will see " << limit << " numbers (range "
             << minRange << " to " << maxRange << ")." << endl;
        cout << "Try to add/subtract them mentally!\n" << endl;

        // Generate and display random numbers
        total = 0;
        for (int i = 0; i < limit; i++) {
            int num = rand() % (maxRange - minRange + 1) + minRange;
            cout << num << " ";
            total += num;
        }

        cout << "\n\nEnter your final total: ";
        cin >> userAnswer;

        cout << "\nCorrect Answer: " << total << endl;

        if (userAnswer == total)
            cout << "Excellent! You nailed it! 🎉" << endl;
        else
            cout << "Oops! The correct total was " << total
                 << ". Better luck next time! 😊" << endl;

        cout << "\n---------------------------------------------" << endl;
        cout << "Do you want to play again? (Y/N): ";
        cin >> again;

        if (again == 'n' || again == 'N') {
            cout << "\nThanks for playing! Goodbye! 👋" << endl;
            break;
        }
    }

    return 0;
}