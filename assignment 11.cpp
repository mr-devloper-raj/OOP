
#include <iostream>
using namespace std;

template <class T>
void swapValues(T &a, T &b)
{
    T temp;

    temp = a;
    a = b;
    b = temp;
}

int main()
{
    int num1, num2;

    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    cout << "\nBefore swapping: " << num1 << " " << num2;

    swapValues(num1, num2);

    cout << "\nAfter swapping: " << num1 << " " << num2;

    return 0;
}
