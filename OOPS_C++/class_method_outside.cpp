using namespace std;
#include<bits/stdc++.h>

class myClass{
    public:
        void myMethod();
};

void myClass::myMethod(){
    cout << "Hello World";
}

int main(){
    myClass obj;
    obj.myMethod();
    return 0;
}