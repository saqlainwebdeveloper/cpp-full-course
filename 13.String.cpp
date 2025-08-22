// String a datatype in c++

// Strings

// we use fuctions of string here


// list of functions of string
/*
1): Printing Characters as we learn in 02.variables.cpp at line number 11;
2): .length(); it is use to now that how many latters in string
3): .substr(); to print our own desire latters from string, we give their number in parentheses, it also start from 0 as in Arrays
*/


// basic overview
#include <iostream>
#include <string>  // we write it to use some functions of strings
using namespace std;

int main() {
    string name = "Muhammad Saqlain Shoukat";

    cout << "The name is " << name << endl;
    cout << "The length of  name is " << name.length() << endl;
    cout << "The some latters from name are " << name.substr(8,19) << endl; // it print from letters from 8and print 19 letters by  starting from 8
}


// this is string functions in c++. I hope you will understand them