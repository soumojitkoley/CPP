#include<iostream>
#include<algorithm>
using namespace std;

int main() {
    int *a = nullptr;
    int s;
    cin >> s;
    a = new int[s];
    for(int i=0;i<s;i++){
        cin >> a[i];
    }
    swap(a[0],a[1]);
    for(int i=0;i<s;i++){
        cout << a[i] << " ";
    }
    return 0;
}