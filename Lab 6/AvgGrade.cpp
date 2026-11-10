#include <iostream>
using namespace std;

void displayHeader();
double getValidScore();
char findGrade(double avg);
void displayResult(double avg, char grade);

int main() {
    displayHeader();

    double sum = 0.0;
    for (int i = 0; i < 5; i++) {
        sum += getValidScore();
    }

    double average = sum / 5.0;
    char grade = findGrade(average);
    displayResult(average, grade);

    return 0;
}

void displayHeader() {
    cout << "Find Average for 5 Scores" << endl;
    cout << "------------------------------------" << endl;
    cout << "------------------------------------" << endl;
}

double getValidScore() {
    double score;
    while (true) {
        cout << "Enter score: ";
        cin >> score;
        if (score >= 0 && score <= 100) {
            return score;
        }
        cout << "!!! INVALID SCORE" << endl;
    }
}

char findGrade(double avg) {
    if (avg >= 80)
        return 'A';
    else if (avg >= 65)
        return 'B';
    else if (avg >= 50)
        return 'C';
    else if (avg >= 40)
        return 'D';
    else
        return 'F';
}

void displayResult(double avg, char grade) {
    cout << "The average score is " << avg << endl;
    cout << "The average grade is " << grade << endl;
    cout << "------------------------------------" << endl;
    cout << "------------------------------------" << endl;
}
