#include<iostream>
#include<vector>
using namespace std;

int main() {

    /*
        Traverse:

        //begin() – Returns an iterator pointing to the first element in the vector
        //end() – Returns an iterator pointing to the theoretical element that follows the last 
        element in the vector
        //rbegin() – Returns a reverse iterator pointing to the last element in the vector (reverse beginning). 
        It moves from last to first element
        //rend() – Returns a reverse iterator pointing to the theoretical element preceding the first 
        element in the vector (considered as reverse end)
    */

    vector<int> v;
    int s;
    for(int i=0;i<5;i++){
        cin  >> s;
        v.push_back(s);
    }
    for(auto i = v.begin();i != v.end();i++){
        cout << *i << " ";
    }
    cout << endl;
    for(auto i = v.rbegin();i != v.rend();i++){
        cout << *i << " ";
    }
    cout << endl;
    for(int i=0;i<v.size();i++){
        cout << v[i] << " ";
    }
    /*
        Capacity:

        //size() – Returns the number of elements in the vector.
        //max_size() – Returns the maximum number of elements that the vector can hold.
        //capacity() – Returns the size of the storage space currently allocated to the vector 
        expressed as number of elements.
        //resize(n) – Resizes the container so that it contains ‘n’ elements.
        //empty() – Returns whether the container is empty.
        //shrink_to_fit() – Reduces the capacity of the container to fit its size and destroys 
        all elements beyond the capacity.
        //reserve() – Requests that the vector capacity be at least enough to contain n elements.
    */

    cout << endl;
    cout << "Size : " << v.size() << endl;
    cout << "Capacity : " << v.capacity() << endl;
    cout << "Max_Size : " << v.max_size() << endl;

    v.resize(4);

    for(auto i = v.begin();i != v.end();i++){
        cout << *i << " ";
    }
    cout << endl;

    if (v.empty() == false)
        cout << "\nVector is not empty";
    else
        cout << "\nVector is empty";

    v.shrink_to_fit();
    
    cout << "\nVector elements are: ";
    for (auto it = v.begin(); it != v.end(); it++){
        cout << *it << " ";
    }
    cout << endl;

    /*
        Element Access:

        //reference operator [g] – Returns a reference to the element at position ‘g’ in the vector
        //at(g) – Returns a reference to the element at position ‘g’ in the vector
        //front() – Returns a reference to the first element in the vector
        //back() – Returns a reference to the last element in the vector
        //data() – Returns a direct pointer to the memory array used internally by the vector 
        to store its owned elements.
    */

    cout << "element at 2nd position(reference operator): " << v[2] << endl;
    cout << "element at 3rd position(using at()) : " << v.at(3) << endl;
    cout << "element at the front or first position : " << v.front() << endl;
    cout << "element at the back or last position : " << v.back() << endl;
    int* pos = v.data();  
  
    cout << "\nThe first element is " << *pos;

    /*
        Modifiers: 

        //assign() – It assigns new value to the vector elements by replacing old ones
        //push_back() – It push the elements into a vector from the back
        //pop_back() – It is used to pop or remove elements from a vector from the back.
        //insert() – It inserts new elements before the element at the specified position
        //erase() – It is used to remove elements from a container from the specified position or range.
        //swap() – It is used to swap the contents of one vector with another vector of same type. Sizes may differ.
        //clear() – It is used to remove all the elements of the vector container
        //emplace() – It extends the container by inserting new element at position
        //emplace_back() – It is used to insert a new element into the vector container, the new element is 
        added to the end of the vector
    */

    // Assign vector
    vector<int> p;
  
    // fill the vector with 10 five times
    p.assign(5, 10);
  
    cout << "The vector elements are: ";
    for (int i = 0; i < p.size(); i++)
        cout << p[i] << " ";
  
    // inserts 15 to the last position
    p.push_back(15);
    int n = p.size();
    cout << "\nThe last element is: " << p[n - 1];
  
    // removes last element
    p.pop_back();
  
    // prints the vector
    cout << "\nThe vector elements are: ";
    for (int i = 0; i < p.size(); i++)
        cout << p[i] << " ";
  
    // inserts 5 at the beginning
    p.insert(p.begin(), 5);
  
    cout << "\nThe first element is: " << p[0];
  
    // removes the first element
    p.erase(p.begin());
  
    cout << "\nThe first element is: " << p[0];
  
    // inserts at the beginning
    p.emplace(p.begin(),5);
    cout << "\nThe first element is: " << p[0];
  
    // Inserts 20 at the end
    p.emplace_back(20);
    n = p.size();
    cout << "\nThe last element is: " << p[n - 1];
  
    // erases the vector
    p.clear();
    cout << "\nVector size after erase(): " << p.size();
  
    // two vector to perform swap
    vector<int> v1, v2;
    v1.push_back(1);
    v1.push_back(2);
    v2.push_back(3);
    v2.push_back(4);
  
    cout << "\n\nVector 1: ";
    for (int i = 0; i < v1.size(); i++)
        cout << v1[i] << " ";
  
    cout << "\nVector 2: ";
    for (int i = 0; i < v2.size(); i++)
        cout << v2[i] << " ";
  
    // Swaps v1 and v2
    v1.swap(v2);
  
    cout << "\nAfter Swap \nVector 1: ";
    for (int i = 0; i < v1.size(); i++)
        cout << v1[i] << " ";
  
    cout << "\nVector 2: ";
    for (int i = 0; i < v2.size(); i++)
        cout << v2[i] << " ";
}