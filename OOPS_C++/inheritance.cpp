#include<bits/stdc++.h>
using namespace std;

class vehicle{
    public:
        string brand = "Ford";
    void honk(){
        cout << "Tuut, tuut!";        
    }
};

class Car:public vehicle{
    public:
        string model = "Mustang";
};

int main(){
    Car obj;
    obj.honk();
    cout << obj.brand + " " + obj.model;
    return 0;
}