#include<iostream>
using namespace std;

void D_B(int n) {
    int arr[100];
    int i = 0;
    while(n > 0) {
        arr[i] = n % 2;
        n = n/2;
        i++;
    }
    for(int j = i - 1; j >= 0; j--) {
        cout << arr[j];
    }
    return;
}

int main() {
    int n;
    cin >> n;
    D_B(n);
    return 0;
}