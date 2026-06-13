using namespace std;
#include<iostream>
#include<algorithm>

int i = 0;
void print_arr(int a[],int size){
    for(i=0;i<size;i++){
        cout << a[i] << " ";
    }
    cout << endl;
}

int main(){
    int *arr = NULL;
    int s;
    cin >> s;
    arr = new int[s];

    for(i=0;i<s;i++){
        cin >> arr[i];
    }

    cout << "normal array print : " << endl;
    print_arr(arr,s);
    cout << "Sort in ascending order : " << endl;
    sort(arr,arr+s);
    print_arr(arr,s);
    cout << "Sort in decending order : " << endl;
    //sort(arr,arr+s,greater<int>());
    sort(arr,arr+s,greater<int>());
    print_arr(arr,s);
}