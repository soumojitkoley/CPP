#include <iostream>
#include <vector>

using namespace std;

int partition(vector<int> &arr, int low, int high) {
    int pivot = arr[low];
    int i = low;
    
    for(int j=low+1;j<=high;j++) {
        if(pivot > arr[j]) {            // pivot < arr[j] for decending order
            i++;
            swap(arr[i],arr[j]);
        }
    }
    swap(arr[i],arr[low]);
    return i;
}


void qs(vector<int> &arr, int low, int high) {
    if(low < high) {
        int p = partition(arr,low,high);
        qs(arr,low,p-1);
        qs(arr,p+1,high);
    }
}

int main() 
{
  vector<int> arr = {4,7,2,5,13,8};
  qs(arr, 0, arr.size() - 1);
  
  for(int i : arr) cout << i << " ";
} 