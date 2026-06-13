/*
    The heap data structure can be implemented in a range using STL which provides faster max or min item retrieval, and faster 
    insertion and deletion on sorted data and also works as a sub-routine for heapsort.

    STL Functions for Heap Operations
    make_heap(): Converts given range to a heap.
    push_heap(): Arrange the heap after insertion at the end.
    pop_heap(): Moves the max element at the end for deletion.
    sort_heap(): Sort the elements of the max_heap to ascending order.
    is_heap(): Checks if the given range is max_heap.
    is_heap_until(): Returns the largest sub-range that is max_heap.
    All of the above functions are defined inside the <algorithm> header file.

*/

#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    vector<int> v1 = { 20, 30, 40, 25, 15 };
 
    // Converting vector into a heap
    // using make_heap()
    make_heap(v1.begin(), v1.end());
 
    // Displaying the maximum element of heap
    // using front()
    cout << "The maximum element of heap is : ";
    cout << v1.front() << endl;

    
}