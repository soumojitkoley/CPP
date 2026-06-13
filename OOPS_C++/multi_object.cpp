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
    cout << obj.str << endl;

    MyClass obj1;
    obj1.num = 40;
    obj1.str = "Bye World";

    cout << obj1.num << endl;
    cout << obj1.str;
}