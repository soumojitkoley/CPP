#include<iostream>
#include<exception>
using namespace std;

struct myException : public exception{
    const char* what() const throw() {
        return "c++ exception";
    }
};

int main() {
    try{myException();}
    catch(myException& e){
        cout << "Myexception Caught" << endl;
        cout << e.what() << endl;
    }
    return 0;
}