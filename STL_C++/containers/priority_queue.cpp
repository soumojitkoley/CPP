
/*

    Method                           Definition

priority_queue::empty()	Returns whether the queue is empty.
priority_queue::size() 	Returns the size of the queue.
priority_queue::top()	Returns a reference to the topmost element of the queue.
priority_queue::push() 	Adds the element ‘g’ at the end of the queue.
priority_queue::pop()	Deletes the first element of the queue.
priority_queue::swap()	Used to swap the contents of two queues provided the queues must be of the same type, although sizes may differ.
priority_queue::emplace()	Used to insert a new element into the priority queue container.

*/

#include <iostream>
#include <vector>
#include <queue>

using namespace std;


int main() {
  vector<int> v = {2,12,5,3,8,10};
  priority_queue<int> pq;   // stores in descending order
  
  for (int i = 0; i < v.size(); i++) {
    pq.push(v[i]);
  }
  priority_queue<int, vector<int>, greater<int>> qp(v.begin(),v.end());  // storess in ascending order
  
  for(auto i : v) cout << i << " ";
  cout << endl;

  while(!pq.empty()) {
    cout << pq.top() << " ";
    pq.pop();
  }
  
  cout << endl;
  
  while(!qp.empty()) {
    cout << qp.top() << " ";
    qp.pop();
  }
}