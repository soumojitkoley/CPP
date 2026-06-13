#include<iostream>
using namespace std;

int main() {
  int arr[] = {5, 3, 2, 1, 4};
  int len = sizeof(arr)/ sizeof(arr[0]);

  int x = 4;

  int flag = false;

  for(int i = 0; i < len; i++) {
    if(arr[i] == x) {
      flag = true;
      break;
    }
  }

  if(flag) cout << "Found";
  else cout << "Not Found";

  return 0;
}