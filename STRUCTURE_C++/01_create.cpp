#include<iostream>
using namespace std;

struct Rectangle {
  int len;
  int bre;
};

int main() {
  Rectangle r = {5, 10};

  cout << r.len << " " << r.bre;
  
  return 0;
}