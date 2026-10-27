#include <iostream>
using namespace std;

int main() {
    char letter;
    int row, col;
     do{
        cout << "Enter your favorite letter: ";
        cin >> letter;
        cout << "Enter the row number (0 to exit): ";
        cin >> row;
        if(row == 0){
            cout << "Program terminated";
            break;
        }
        cout << "Enter the column number (column >= row): ";
        cin >> col;
        while(col < row){
            cout << "Enter the column number (column >= row): ";
            cin >> col;
        }

        for(int r = 0; r < row; r++){
            for(int c = 0; c < col; c++){
                cout << letter;
            }
            cout << endl;
            col -= 1;
        }
        cout << endl;
     } while(row != 0);
    
    
    return 0;
}