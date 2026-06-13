#include <iostream>
using namespace std;

template <typename T>
T sum(T a, T b)
{
    return a + b;
}

int main()
{
    cout << sum<int>(5, 10) << endl;
    cout << sum<float>(5.3, 10.8);
    return 0;
}