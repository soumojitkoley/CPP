using namespace std;
#include<bits/stdc++.h>

class employee{
    protected:
        int salary;
};

class programmer : public employee{
    public:
        int bonus = 10000;
        void setSal(int s){
            salary = s;
        }
        int getSal(){
            return salary + bonus;
        }
};

int main(){
    programmer obj;
    obj.setSal(45000);
    cout << obj.getSal();
}
