#include <iostream>
using namespace std;

template <class T>
class Math
{
public:
  T a;
  T b;

  Math(T a, T b);
  T sum();
  T minus();
};

template <class T>
Math<T>::Math(T a, T b)
{
  this->a = a;
  this->b = b;
}

template <class T>
T Math<T>::sum()
{
  return a + b;
}

template <class T>
T Math<T>::minus()
{
  return a - b;
}

int main()
{
  Math<int> m(10, 5);
  cout << m.sum() << " " << m.minus();
}