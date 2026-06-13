using namespace std;
#include<bits/stdc++.h>

class myClass{
    public:
        int x;
    private:
        int y;
};

int main(){
    myClass obj;
    obj.x = 5;
    // obj.y = 10;     error bcoz y is private
}