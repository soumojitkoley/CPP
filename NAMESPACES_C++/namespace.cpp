#include<iostream>
using namespace std;
namespace first{
    void fun(){
        cout << "first namespace called" << endl;
    }
}
namespace second{
    void fun(){
        cout << "Second namespace called" << endl;
    }
}
int main()  {
    first::fun();
    second::fun();
    return 0;
}