using namespace std;
#include<bits/stdc++.h>

class vehicle{
    public:
        void name(){
            cout << "this is Lamborgini Urus";
        }
};

class model: public vehicle{
};

class print: public model{
};

int main(){
    print obj;
    obj.name();
    return 0;
}