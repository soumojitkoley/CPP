using namespace std;
#include<iostream>
int main()
{
    int i,pos,s,x;
    int *ptr;
    cout << "Ente Size of array : ";
    cin >> s;
    ptr=(int *)malloc(s*sizeof(int));
    for(i=0;i<s;i++)
    {
        cout << "Enter " << i+1 << " element : " ;
        cin >> ptr[i];
    }
    
    cout << "Array Element : ";
    for(i=0;i<s;i++)
    {
        cout << ptr[i] << "\t";
    }

    cout << "Enter new array size : ";
    cin >> s;
    ptr = (int*)realloc(ptr,s*sizeof(int));
    
    for(i=0;i<s;i++)
    {
        cout << "Enter " << i+1 << " element : " ;
        cin >> ptr[i];
    }
    
    cout << "Array Element : ";
    for(i=0;i<s;i++)
    {
        cout << ptr[i] << "\t";
    }
}