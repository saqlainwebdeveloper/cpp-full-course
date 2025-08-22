// loops in c++

// For Loops

// below names of loops

/*
1): for loops;
2): while loops;
3): do while loops;
*/

// but now in this session we run for loops

// basic structure 
/*
#include <iostream>
using namespace std;

int main() {
    for ( int i = 0; i < 11; i++)
    {
       cout << i << endl;
    }
    
}
*/
 

// below is table of 2 satrt from 1
/*
#include <iostream>
using namespace std;

int main() {
    int table = 2;
    for (int i = 1; i < 11; i++)
    {
        cout << table << " * " << i << " = " << table * i << endl;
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

    for (int i = 1; i < 11; i++)
    {
        cout << table << " * " << i << " = " << table * i << endl;
    }
    
}
