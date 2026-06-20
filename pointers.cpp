#include <iostream>
using namespace std;

// int main(){
//     int a = 10;                          //Type int
//     int *ptr = &a;
//     cout << ptr <<"=" << &a << "\n";

//     return 0;
// }


// int main(){                         // Type float
//     float PI = 3.14;
//     float *ptr = &PI;

//     cout << ptr << "\n";
// }


int main(){                         // Type Char
    char A = 'A';
    char *ptr = &A;

    cout << (void*)ptr << "\n";
    cout << sizeof((void*)ptr) << "\n";             // To know the space occupied by the char pointer in the memory.
}