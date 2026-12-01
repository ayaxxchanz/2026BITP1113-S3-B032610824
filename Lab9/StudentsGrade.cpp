#include <iostream>
using namespace std;

int main() {
    
    char grade[] = {'A','B','C','D','E'};
    const int SIZE = sizeof(grade);
    int numOfStud[SIZE]={0};

    for(int i = 0; i < SIZE; i++)
    {
        cout << "Enter number of grade " << grade[i] << " student: ";
        cin >> numOfStud[i];
    }

    cout << "\n-----GRAPH: NUMBER OF STUDENTS BASED ON GRADE-----" << endl;
    for(int i = 0; i < SIZE; i++)
        {
            cout << "Grade " << grade[i] << " | ";
            for (int j = 0; j < numOfStud[i]; j++) {
                cout << "* ";
            }
            cout << numOfStud[i] << endl;
        }
    return 0;
}