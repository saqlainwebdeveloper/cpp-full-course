// Arrays in c++

// Array


/*
Arrays are used to store multiple values in single variable.
we are able to create an ary with any variable. For Example: 1): if we want to store only nimaric values in array, we will use int. and 2): if we want to store names or any latters, we will use string as a variable.
Arrays are start always from 0. Example: int arry[] = {1 , 2 , 3 , 4 , 5}; , this is an array it not have 5 values it have 4 values beacuse it start from 0 so 0=1 , 1=2 , 2=3 , 3=4 , 4=5. below is struture that will clear your confusions :-
          int arry[] = {1 , 2 , 3 , 4 , 5};
                        0 , 1 , 2 , 3 , 4
I hope you will understand their  position systems and their overview and their need.
  Below are somple examples to learn arrays:-


*/


// basic structure
/*
#include <iostream>
using namespace std;

int main() {
    // creating an array
    int arry[] = {1 , 2 , 3 , 4 , 5};
    
    // now calling the array
    cout << "The number is " << arry[4];

}
*/

// now array with for loop.....  basic example
/*
#include <iostream>
using namespace std;

int main() {
    int marks[5] = {1,3,4,5,6};

    for (int i = 0; i < 6; i++)
    {
        
        cout << "Enter marks of " << i << "th Student" << endl;
        cin >> marks[i];
    }
    
}
*/


// basic syntax for using 2d array with double loop
/*
#include <iostream>
using namespace std;

int main() {
    // Declare and initialize a 2D array with 2 rows and 3 columns
    int arr[2][3] = {
        {6, 5, 0},  // First row
        {2, 3, 5}   // Second row
    };

    // Loop through the rows and columns
    for (int row = 0; row < 2; row++) {
        for (int col = 0; col < 3; col++) {
            // Print the row, column, and value of the current element
            cout << "Row " << row << ", Column " << col << " = " << arr[row][col] << endl;
        }
    }
    return 0;
}
*/


// now it 2d array with double for loops
/*
#include <iostream>
using namespace  std;

int main() {
    int arry2d[2][3] = {
        {6 , 5 , 4},
        {2 , 3 , 5}
    };

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << "At position of " << "i which is " << i << " , " << "j is " << j << " and total is " << arry2d[i][j] << endl;
        }
        
    }
    

}
*/


// again practise of 2d loops
#include <iostream>
using namespace std;

int main() {
    string arry2d[2][3] = {
        {"HTML" , "CSS" , "JAVASCRIPT"},
        {"C++" , "PHP" , "PYTHON"}
    };

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << "At Row " << i << " and Coloum " << j << " , language is " << arry2d[i][j] << endl;
        }
        
    }
    
}

// in this way we can create an array with many rows and coloums.  I hope you wil understand arrays.