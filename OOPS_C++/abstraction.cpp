using namespace std;
#include<bits/stdc++.h>

class Sum{
    private:
        int a;
        int b;
    public:
       Sum(int x,int y){
            this->a = x;
            this->b = y;
       } 
       void display(){
        cout << a << "  " << b;
       }
};

int main(){
    Sum obj(5,10);
    obj.display();
    return 0;
}