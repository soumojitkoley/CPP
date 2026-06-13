#include<iostream>
using namespace std;
namespace first{
    void fun(){
        cout << "first namespace called" << endl;
    }
    namespace second{
        int x =5;
        void fun(){
            cout << "Second namespace called" << endl;
        }
    }
}
// we can use this 'using namespace first::second' or first::second::fun();
int main(){
    cout << first::second::x << endl;
    first::second::fun();
    return 0;
}