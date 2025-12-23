#include <iostream>
using namespace std;
//Simplee Caalculatar using IF and IF ELSE.
int main() {
    int numOne, numTwo, op;
    cout << " Please enter a number one \n";
    cin>> numOne;
    cout << " Please enter a number two \n";
    cin>> numTwo;
    cout << " Please choose a number operator \n";
    cout << " 1-> + \n";
    cout << " 2-> - \n";
    cout << " 3-> / \n";
    cout << " 4-> * \n";
    cin>> op;

    if (op == 1) {
        cout<<numOne+numTwo<<" \n";
    }
    else if (op == 2) {
        cout<<numOne-numTwo<<" \n";
    }
    else if (op == 3) {
        cout<<numOne/numTwo<<" \n";
    }
    else if (op == 4) {
        cout<<numOne*numTwo<<" \n";
    }
    else {
        cout<<" operator not found, select again\n";
    }
    return 0;
}