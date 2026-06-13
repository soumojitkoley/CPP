#include <iostream>

using namespace std;

struct rectangle {
  int len;
  int bre;
};

void init(rectangle *r, int l, int b) {
  r-> len = l;
  r-> bre = b;
}

void area(rectangle r) {
  cout << r.len * r.bre << endl;
}

void changel(rectangle *r, int l) {
  r->len = l;
}


int main() {
  rectangle r;
  
  init(&r, 4, 8);

  area(r);
  
  changel(&r, 6);
  
  area(r);
}


// concepts are that this is how we can pass the structure in c++ and its very useful for building large software 