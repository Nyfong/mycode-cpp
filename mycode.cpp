#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    int c = a + b;
    if (a = b) 
        cout << "They are equal" << endl;
    cout << "Sum: " << c << endl;
    int *p;
    *p = 10; 
    cout << "Pointer value: " << *p << endl;
    return 0;
}
