using namespace std;
#include<bits/stdc++.h>

class stu{
    public:
    int x;
    stu(int a){
        this->x = a;
    }
    stu(stu &temp){
        cout << "copy const called" << endl;
        this->x = temp.x;
    }
    void disp(){
        cout << x << endl;
    }
};

int main(){
    stu s(5);
    //s.disp();
    stu r(s);
    //r.disp();
    cout << r.x;
}