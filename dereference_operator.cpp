#include <iostream>
using namespace std;

int main(){
    int a = 10;
    int *ptr = &a;

    
    cout << &a << "\n";

    cout << *(&a) << "\n";           // To get the value of variable

    *(&a) = 20;                         // variable change using dereference operator
    cout << a  << "\n";

    return 0;
}