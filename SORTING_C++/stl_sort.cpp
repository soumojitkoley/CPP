#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main() {
    vector<int> v = {5,4,2,1,3};
    sort(v.begin(),v.end());
    for(auto i : v){cout << i << " ";}
    return 0;
}