#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class bubble_sort{
public:
    template<class P> void take_input(vector<int> &vec, P s){
        int element;
        for(int i=0;i<s;i++){
            cin >> element;
            vec.push_back(element);
        }
    }
    template<class T> void bubble(vector<int> &vec, T s){
        for(int i=0;i<s;i++){
            for(int j=i+1;j<s;j++){
                if(vec[i] > vec[j]){
                    swap(vec[i],vec[j]);
                }
            }
        }
    }
    template<class P> void print_output(vector<int> &vec, P s){
        for(int i=0;i<s;i++){
            cout << vec[i] << " ";
        }
    }
};

int main() {
    bubble_sort obj;
    vector<int> v;
    int size;
    cout << "Enter size : ";
    cin >> size;
    obj.take_input<int>(v,size);
    obj.bubble<int>(v,size);
    obj.print_output<int>(v,size);
    return 0;
}