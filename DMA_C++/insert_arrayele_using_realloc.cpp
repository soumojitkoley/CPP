using namespace std;
#include<iostream>
int main()
{
    int i,pos,s,x,s1;
    int *ptr;
    int *ptr1;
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
    cout << "\nEnter amount space : ";
    cin >> s1;
    ptr1 = (int*)realloc(ptr,s1*sizeof(int));
    
    for(i=s;i<s+s1;i++)
    {
        cout << "Enter " << i+1 << " element : " ;
        cin >> ptr1[i];
    }
    
    cout << "Array Element : ";
    for(i=0;i<s+s1;i++)
    {
        cout << ptr1[i] << "\t";
    }
}