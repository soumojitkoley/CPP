#include<iostream>
using namespace std;

int main() {
  int arr[]  = {8, 16, 32, 64, 128};
    int n = sizeof(arr) / sizeof(arr[0]);

    int start = 0;       // Index of the first element
    int end = n - 1;     // Index of the last element

    int key = 16;        // The key we are searching for
    int pos = -1;        // Position of the key (initialized to -1, meaning not found)

  while(start <= end) {

	  int mid = (start + end) / 2;
	  if(arr[mid] == key) {
		  pos = mid;
		  break;
	  }
	  else if( arr[mid] > key ) { end = mid - 1; }
	  else if( arr[mid] < key ) { start = mid + 1; }
  }

  cout << pos << endl;
}