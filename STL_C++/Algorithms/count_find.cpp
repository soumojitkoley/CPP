#include<iostream>
#include<algorithm>
#include<list>
#include<vector>
using namespace std;

int main() {
    vector<int> l;
    int size,count_x,element,find_y;
    cout << "Enter size of vector : ";
    cin >> size;
    for(int i=0;i<size;i++){
        cin >> element;
        l.push_back(element);
    }
    cout << "Enter the number to count : ";
    cin >> count_x;
    int c = count(l.begin(),l.end(),count_x);
    cout << "Enter the number to find : ";
    cin >> find_y;
    cout << "count of a number '" << count_x << "' is : "<< c << endl;
    vector<int>::iterator it; // we use iterator to store the position of the desired element 
    it = find(l.begin(),l.end(),find_y);
    if(it != l.end()){
        cout << "element " << find_y << "found at position : " << (it - l.begin())+1;
    }
    return 0;
}