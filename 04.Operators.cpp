// Now we study Operators

// Operators in c++

// below is list
/*
1):  + operator; ( to add values )
2):  / operator; ( to divide values )
3):  * operator; ( to multiply values)
4):  - operator; ( to subtract values )
*/

// below is full example of their use link to back lecture ( 03.User_Input.cpp )

#include <iostream>
using namespace std;

int main() {
    int a , b;

    cout << "Enter First Number" << endl;
    cin >> a;

    cout << "Enter Second Number" << endl;
    cin >> b;

    cout << "The Sum of these Numbers is: "<< a + b << endl;
    cout << "The Difference of these Numbers is: "<< a - b << endl;
    cout << "The Product of these Numbers is: "<< a * b << endl;
    cout << "The Divivsion of these Numbers is: "<< (float) a / b << endl;

    /* i use float here because without it our answer not come in decimal form even it is. BECAUSE dacimal number only come in float. I use it here becaue i don't want to change varibale in upper*/
}



/* there are also more operators like logical operators,etc,

we will discus them later


but you will also learn logic operators in ( 05.If_Else.cpp )
*/