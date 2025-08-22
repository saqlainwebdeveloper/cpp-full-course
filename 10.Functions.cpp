// functions in c++

// Functions

// we create function outside or before the main function and call them in main function. We can also create many functions and call them in each other. Functions have various uses 

// below are examples, i hope you will understand


// basic structure
/*
#include <iostream>
using namespace std;

void MakeTea() {
    string Method = "How to Make Tea?";
    string argument_1 = "we need cup first and then ";
    string argument_2 = "we add milk in it and then ";
    string argument_3 = "we add sugar and tea in it and then ";
    string argument_4 = "we boil it and as final result ";
    string argument_5 = "our tea will ready";
     
    cout << Method << endl;
    cout << argument_1 << endl;
    cout << argument_2 << endl;
    cout << argument_3 << endl;
    cout << argument_4 << endl;
    cout << argument_5 << endl;
}

int main() {
    MakeTea();
}
*/

// it is addition function for two numbers
#include <iostream>
using namespace std;

int add( int a , int b) {
    int c;
    c = a + b;
    return c;
}

int main() {
    int a , b;
    cout << "Enter First Number" << endl;
    cin >> a;
    cout << "Enter Second Number" << endl;
    cin >> b;

    // now i am calling the function
    cout << "Total answer of Numbers is " << add(a,b);
}
