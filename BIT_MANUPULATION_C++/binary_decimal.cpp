#include<iostream>
#include<cmath>
using namespace std;

int B_D(string s) {
    int ans;
    int n = s.size();
    for(int i = 0; i < n; i++) {
        int ch = s[i] - '0';
        ans += ch * pow(2, n-i-1);
    }
    return ans;
}

int main() {
    string s;
    cin >> s;
    cout << B_D(s);
    return 0;
}