#include<iostream>
using namespace std;

class eh{
    int x;
    int y;
public:
    eh(int x,int y){
        this->x = x;
        this->y = y;
    }
    int divide(){
        if(y == 0)
            throw "cant divide by 0";
        else
            return x/y;
    }
};
int main() {
    eh obj(10,0);
    try{
        cout << obj.divide() << endl;
    } catch(const char* msg){
        cerr << msg << endl;
    }
    return 0;
}