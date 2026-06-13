#include<iostream>
using namespace std;

int main() {
    int *a= new int[5];
    // a[0] = 10;
    // *a = 20;
    // *(a+1) = 30;
    // cout << a[0] << endl;
    // cout << a[1] << endl;
    for(int i=0;i<5;i++) cin >> *(a+i);
    for(int i=0;i<5;i++) cout << *(a+i) << endl;

    int *b = new int[5];
    int **p = &b;
    for(int i=0;i<5;i++) cin >> *(a+i);
    for(int i=0;i<5;i++) cout << *(a+i) << endl;

    delete a,b;

    return 0;
}