#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int number1, number2, userAnswer, actualAnswer;
    char choice = 'Y'; // Initialize to 'Y' so the loop starts
    
    // Create a random question
    srand(time(0)); // Initialize a random number generator

    while (choice == 'Y') {
        // Assign random number within range 1 to 10 to the variables
        number1 = rand() % 10 + 1;
        number2 = rand() % 10 + 1;

        // Declare variable to count number of attempts.
        int count = 0;
        actualAnswer = number1 * number2;

        // Loop up to 2 attempts
        while (count < 2) {
            // Display question and read the answer from user
            cout << "What is the answer of ";
            cout << number1 << " X " << number2 << "? : ";
            cin >> userAnswer;

            // Compare answers
            if (userAnswer == actualAnswer) {
                cout << "Congratulations";
                break; // Correct answer! Stop asking this question.
            } else {
                cout << "That's not the answer.\n";
                count++;
            }
        }

        if (count == 2)
            cout << "The correct answer is " << actualAnswer;
    
        // Ask user to continue answering question
        cout << "\nDo you want to continue? (Y|N): ";
        cin >> choice;
        cout << endl;
    }
    
    return 0;
}
