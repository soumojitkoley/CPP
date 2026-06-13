#include <iostream>
using namespace std;

int main() {
    try {
        int num1, num2;
        cout << "Enter two numbers to divide: ";
        cin >> num1 >> num2;
        
        if (num2 == 0) {
            throw 0;
        }
        else {
            cout << "Result: " << num1 / num2 << endl;
        }
    }
    catch (int error) {
        cerr << "Error: Division by zero." << endl;
    }
    return 0;
}