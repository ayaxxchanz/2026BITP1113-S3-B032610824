#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
string cakeType;
int length, width, panArea, bigSlice, bigLength, bigWidth;
double smallPrice, bigPrice;

cout << "Enter cake type: ";
getline(cin, cakeType);
cout << "Enter length of pan (in inches): ";
cin >> length;
cout << "Enter width of pan (in inches): ";
cin >> width;
    
if (length < 1 || width < 1)
cout << "\nInvalid Measurement" << endl;
else {
if (length < 2 || width < 2) {
panArea = length * width;
bigSlice = 0;
smallPrice = panArea * 0.5;
bigPrice = 0;
}
else{
panArea = length * width;
smallPrice = panArea * 0.5;

if (length % 2 == 1)
bigLength = length - 1;
else
bigLength = length;

if (width % 2 == 1)
bigWidth = width - 1;
else
bigWidth = width;

bigSlice = bigLength * bigWidth / 4;
bigPrice = bigSlice * 0.9;
}

cout << "\n-----------------------------------------------\n";
cout << setw(28) << "Summary" << endl;
cout << "\tCake Type : " << cakeType << endl;
cout << "\tPan Dimension : " << length << " X " << width << endl;
cout << "-----------------------------------------------\n";
cout << fixed << setprecision(2);
cout << left << setw(25) << "Small Slice" << right << setw(5) << panArea << setw(8) << "RM " << setw(6) << smallPrice << endl;
cout << left << setw(25) << "Big Slice" << right << setw(5) << bigSlice << setw(8) << "RM " << setw(6) << bigPrice << endl;
} 
     return 0;
}
