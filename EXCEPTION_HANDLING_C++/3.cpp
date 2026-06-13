#include<iostream>
using namespace std;
class verify{
    int age;
public:
    verify(int age){
        this->age = age;
    }
    template<typename T> T check(){
        if(age >= 18) cout << "Age is Verified" << endl;
        else throw this->age;   
    }
};
int main() {
    verify v(15);
    try{v.check<int>();}
    catch(int myAge){cerr << "Error! your age is : " << myAge << endl;}
    return 0;
}