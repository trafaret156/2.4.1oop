#include <iostream>
#include "Matrix.h"

using namespace std;

void showMenu() {
    cout << "--- MATRIX OPERATIONS ---" << endl;
    cout << "1 - Input Matrix" << endl;
    cout << "2 - Print Matrix" << endl;
    cout << "3 - Multiply by scalar (Operation 1)" << endl;
    cout << "4 - Compare with another matrix (Operation 2)" << endl;
    cout << "5 - Calculate Norm (Operation 3)" << endl;
    cout << "0 - Exit" << endl;
    cout << "Choice: ";
}

int main() {
    int n;
    cout << "Enter matrix size N: "; cin >> n;
    Matrix a(n);
    int choice;

    do {
        showMenu();
        cin >> choice;

        switch (choice) {
        case 1:
            cin >> a;
            break;
        case 2:
            cout << a;
            break;
        case 3:
            int s;
            cout << "Enter scalar: "; cin >> s;
            a = a * s;
            cout << "Result updated." << endl;
            break;
        case 4: {
            Matrix b(n);
            cout << "Enter second matrix to compare:" << endl;
            cin >> b;
            if (a == b) cout << "Matrices are EQUAL." << endl;
            else cout << "Matrices are DIFFERENT." << endl;
            break;
        }
        case 5:
            cout << "Matrix Norm: " << a.Norm() << endl;
            break;
        case 0:
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Wrong choice!" << endl;
        }
    } while (choice != 0);

    return 0;
}