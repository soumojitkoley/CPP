using namespace std;
#include<bits/stdc++.h>

class MyClass{
    public:
        int num;
        string str;
};

int main(){
    MyClass obj;
    obj.num = 20;
    obj.str = "Hello World";

    cout << obj.num << endl;
    cout << obj.str;
}