#include<iostream>
#include<algorithm>
#include<numeric>   // for accumulate func
using namespace std;

int main() {
    int s;
    cin >> s;
    int *arr = new int[s];
    for(int i=0;i<s;i++){
        cin >> arr[i];
    }
    cout << "Max element : " << *max_element(arr,arr+s) << endl;
    cout << "Min element : " << *min_element(arr,arr+s) << endl;
    cout << "sum of elements : " << accumulate(arr,arr+s,0);
    return 0;
}