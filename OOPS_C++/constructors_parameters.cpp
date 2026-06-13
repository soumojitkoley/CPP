using namespace std;
#include<bits/stdc++.h>

class car{
    public:
        string brand;
        string model;
        int year;
        car(string x, string y,int z){
            brand = x;
            model = y;
            year = z;
        }
};

int main(){
    car obj("BMW", "X5", 1999);
    car obj1("Ford", "Mustang", 1969);
    cout << obj.brand << " " << obj.model << " " << obj.year << endl;
    cout << obj1.brand << " " << obj1.model << " " << obj1.year << endl;
    return 0;
}