#include <iostream>
using namespace std;

int main() {
    int multiplier, multiplicand, product;
    cout << "Set the maximum multipler: ";
    cin >> multiplier;
    cout << "Set the multiplicand: ";
    cin >> multiplicand;

    // Display times tables title
    cout << "\n----------------\n";
    cout << multiplicand << " Times Table\n";
    cout << "----------------\n";
    // Calculate the product and display the times table
    for(int count = 1; count <= multiplier; count++){  
        product = count * multiplicand;
        cout << count << " X " << multiplicand
            << " = " << product << endl;
    }
    
    return 0;
}