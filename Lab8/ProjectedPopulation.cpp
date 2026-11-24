#include <iostream>
using namespace std;

void projectedPopulation(int&, int, int);

int main() {
    int population, birth, death, numYear;
    int count = 1;
    cout << "Enter size of population (Minimum 2): ";
    cin >> population;
    while(population < 2)
    {
        cout << "Invalid Population." << endl;
        cout << "Enter size of population (Minimum 2): ";
        cin >> population;
    }
        
    cout << "Enter approximate number of births (Annually): ";
    cin >> birth;
    cout << "Enter approximate number of deaths (Annually): ";
    cin >> death;
    cout << "Enter number of projected years (Minimum 1): ";
    cin >> numYear;
    while(numYear < 1)
    {
        cout << "Invalid Year." << endl;
        cout << "Enter number of projected years (Minimum 1): ";
        cin >> numYear;
    }
    
    for(int i = 0; i < numYear; i++)
    {
        projectedPopulation(population, birth, death);
        cout << "Projected population for Year " << i + 1 << " is " << population << endl;
    }
    return 0;
}

void projectedPopulation(int& population, int birth, int death)
{
    double birthRate = static_cast<double>(birth) / population;
    double deathRate = static_cast<double>(death) / population;
    population = population * (1 + birthRate) * (1 - deathRate);
}