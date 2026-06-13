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
using namespace second;
int main()  {
    fun();
    return 0;
}