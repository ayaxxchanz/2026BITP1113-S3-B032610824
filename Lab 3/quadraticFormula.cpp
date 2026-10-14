#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int a, b, c;
    
    cout << "FIND VALUE OF d WITH THIS FORMULA" << endl;
    cout << "d = (-b + sqrt(pow(b, 2) - (4*a*c))) / (2*a)" << endl << endl;
    cout << "Enter 3 digits for value of a, b, c: ";
    cin >> a >> b >> c;
    
    double d = (-b + sqrt(pow(b, 2) - (4*a*c))) / (2*a);
    cout << "Value of d: " << d;
    return 0;
}
