using namespace std;
#include<bits/stdc++.h>

class vehicle{
    public:
        void name(){
            cout << "this is Lamborgini Urus";
        }
};

class model{
    public:
        void year(){
            cout << "2022";
        }
};

class print: public vehicle, public model{
};

int main(){
    print obj;
    obj.name();
    obj.year();
    return 0;
}