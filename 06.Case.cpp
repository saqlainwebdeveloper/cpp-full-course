// case in c++

// case

// it is really amazing. below example

#include <iostream>
using namespace std;

int main()
{
    int age;

    cout << "Enter your age" << endl;
    cin >> age;

    // now i use case

    switch (age)
    {
   // case is used means that in case of anything include name, age , etc what it do
    case 18:
    // here we write what will do if case is succesful
        cout << "You are 18 years old";
      // break is use because if i do not use it, it will run every task. so if we want to run every task when one case true we not use it 
        break;
   // we can unlimated cases     
    case 20:
        cout << "You are 20 years old";
        break;

  // default means if any case not match, what it will do
        default:
    // here we write what it will do
        cout << "You are not 18 years old and not 20 years old";
       // here braek is not important, because program will end after that so if we not use break, it will not affected 
        break;
    }
}