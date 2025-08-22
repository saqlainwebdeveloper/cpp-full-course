// loops in c++

// For Loops

// below names of loops

/*
1): for loops;
2): while loops;
3): do while loops;
*/

// but now in this session we run while loops 


// basic structure
/*
#include <iostream>
using namespace std;

int main() {
    int i = 0;
    while ( i < 11)
    {
        cout << i << endl;
        i = i + 1;  // we can also write only ( ++i; ) here
    }
    
}
*/


// below is table of 2 satrt from 1
/*
#include <iostream>
using namespace std;

int main() {
     int table = 2;
     
     int i = 1;
     while (i < 11)
     {
        cout << table << " * " << i << " = " << table * i << endl;
        ++i;
     }
     
}
*/


// it is user desire that which table he want to see or run
#include <iostream>
using namespace std;

int main() {
    int table;
    cout << "Enter which table you want to run: ";
    cin >> table;

    int i = 1;
    while (i < 11)
    {
        cout << table << " * " << i << " = " << table * i << endl;
        ++i;
    }
    
}
