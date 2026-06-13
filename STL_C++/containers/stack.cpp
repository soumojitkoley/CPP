#include<iostream>
#include<stack>
#include<algorithm>
using namespace std;

//  push() to insert element in stack
//  pop() to delete the last element from stack
//  size() to get the size of stack
//  top() to get the top or the last element of the stack 
//  swap() to swap two stack elements --> stack1.swap(stack2)
//  empty() to empty the stack
//  emplace() to insert new element to the stack on top

int main() {
    stack<int> s;
    s.push(5);                  
    s.push(10);
    s.push(15);
    cout << "top element : " << s.top() << endl;
    cout << "size of stack : " << s.size() << endl;     
    s.pop();       
    cout << "top element after pop: " << s.top() << endl;
    cout << "size of stack after pop: " << s.size() << endl;
    stack<int> s1;
    s1.push(4);                  
    s1.push(6);
    
    s.swap(s1);
    while(!s.empty()){
        cout << s.top() << endl;
        s.pop();
    }
    while(!s1.empty()){
        cout << s1.top() << endl;
        s1.pop();
    }
    s.empty();
    cout << "size of stack after empty function : " << s.size() << endl;
    return 0;
}