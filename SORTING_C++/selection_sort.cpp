#include<iostream>
#include<algorithm>

using namespace std;

class bubble_sort{
private:
    int *arr=nullptr;
    int size;
public:
    void take_input(){
        cout << "Enter Size : ";
        cin >> this->size;
        arr = new int[size];

        for(int i=0;i<this->size;i++){ cin >> arr[i];}
    }
    void print_arr_us(){
        cout << endl << "Before Sorted Array : ";
        for(int i=0;i<this->size;i++){
            cout << arr[i] << " ";
        }
    }
    void sort_arr(){
        for (int i=0;i<size-1;i++){
            int minIndex = i;
            for (int j=i+1;j<size;j++){
                if(arr[j] < arr[minIndex]){
                    minIndex = j;
                }
            }
            swap(arr[i],arr[minIndex]);
        }
    }
    void print_arr_s(){
        cout << endl << "After Sorted Array : ";
        for(int i=0;i<this->size;i++){
            cout << arr[i] << " ";
        }
    }
};

int main() {
    bubble_sort bs;
    bs.take_input();
    bs.print_arr_us();
    bs.sort_arr();
    bs.print_arr_s();
    return 0;
}