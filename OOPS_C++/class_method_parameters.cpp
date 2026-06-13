using namespace std;
#include<bits/stdc++.h>

class myClass{
    public:
        int car_speed(int speed);
};

int myClass::car_speed(int speed){
    return speed;
}

int main(){
    myClass obj;
    int s;
    cout << "Enter speed : ";
    cin >> s;
    int sp = obj.car_speed(s);
    cout << sp;
    return 0;
}