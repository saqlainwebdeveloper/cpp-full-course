// Pointers in c++

// Pointers

// Pointers are special  variables that store adress of variables.

// basic example
#include <iostream>
using namespace std;

int main() {
    // now i am creating a variable
    int a = 50;
    //  giving reference to ptra by the help of *
    int * ptra; // * is dereferencer
    ptra = &a;  // store a into ptra by the help of &

   // calling the a
   cout << "The value of a is " << a << endl; // directly printing by variable
   cout << "The Value of a is " << *ptra << endl; // ptinting value of a
   cout << "The address of a is " << &a << endl; // printing the address of a
   cout << "The adress of a is " << ptra << endl; // also printing the address of a

}


/*
This is olny basic example of pointers. It is not only use there, they have varius uses like with arrays, functions, animations, etc. We use this example to give you the idea of pointers that how they store address.
I hope you will understand the concept of Pointers.
*/