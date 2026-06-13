using namespace std;
#include<iostream>
int main()
{
    int i,pos,s,n;
    int *ptr;
    cout << "Ente Size of array : ";
    cin >> s;
    ptr = (int *)calloc(s,sizeof(int));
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
    
    cout << "\n";
    
    cout << "Enter the element you want to insert : ";
    cin >> n;
    cout << "Enter element position to Insert : ";
    cin >> pos;
    
    for(i=s;i>pos-1;i--)
    {
        ptr[i]=ptr[i-1];
    }
    ptr[pos-1]=n;
    s++;
    
    cout << "Array After Deletion : ";
    for(i=0;i<s;i++)
    {
        cout << ptr[i] << "\t";
    }
}