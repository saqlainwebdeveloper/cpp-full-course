// it is if else settion

// if else


// there are three types of conditions
/*
1): if;
2): esle;
3): else if;
*/


// we use them for conditions. below is example

#include <iostream>
using namespace std;

int main() {
    int age;

    cout << "Enter Your Age to Give Vote"<< endl;
    cin >> age;

    // now we use conditions by if and else

    if( age > 60 || age < 7) {
        cout << "You are not valid for voting" << endl;
    } else if ( age >= 18 ) {
        cout << "You will be able to give vote" << endl;
    } else {
        cout << "You cannot vote" << endl;
    }

}

// here is code described

/*
 
 i use ( >= ), it is logic operator means that if age is grater than or equal to 18.

 now i hope you understanded.
*/