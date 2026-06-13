#include <iostream>

using namespace std;

int main ()
{
  int i, s, c = 0;
  int *ptr;
  cout << "Enter size of array : ";
  cin >> s;
  ptr = (int *) malloc (s * sizeof (int));
  for (i = 0; i < s; i++)
  {
    cout << "Enter " << i + 1 << " Element : ";
    cin >> ptr[i];
  }

  cout << "Duplicate elements : ";
  for (i = 0; i < s; i++)
  {
    for (int j = i + 1; j < s; j++)
	  {
	    if (ptr[i] == ptr[j])
	    {
        c++;
	      cout << ptr[i] << "\t";
	    }
	  }
  }
  cout << endl;
  cout << "Count : " << c;
}
