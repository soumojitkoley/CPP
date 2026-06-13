#include <iostream>
using namespace std;

int main() {
     //  normal pointer (*)

    int a = 10;
    int* p;
    p = &a;
    cout << p << endl;
    cout << *(p) << endl;
    a = 20;
    cout << *(p) << endl;
    *p = *p + 15;
    cout << *(p) << endl;

    //  pointer to pointer (**)

    int** q;
    q = &p;
    cout << &p << endl;
    cout << *q << endl;
    cout << *(*q) << endl;

    
    //  pointer to pointer to pointer(***)

    int*** r;
    r = &q;
    cout << r << endl;
    cout << *r << endl;
    cout << *(*r) << endl;
    cout << *(*(*r)) << endl;

}