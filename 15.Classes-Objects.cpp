// Classes in c++

// Classes

// classes are use to write some details personal or public


// basic structure it is without method
/*
#include <iostream>
using namespace std;

// making class ( also able to make in main function, but it is batter)
class Employee
{
    public:
    string name;
    int sallry;

};

int main() {

  // now craeting object for class
    Employee wolf;
    wolf.name = "Muhammad Saqlain Shoukat";
    wolf.sallry = 100;

    // now calling the class by object
    cout << "The name of our First Employee is " << wolf.name << " and his sallry is " << wolf.sallry << " Dollars" << endl;
}
*/


// bit higher structure it is with method
#include <iostream>
using namespace std;

class Man {
    public:
    string name;
    int age;
    string dream;

    // writing method to see output, we will be able to use any name after void but in camel case
    void writeDetails() {
      cout << "My Name is " << this->name << " and i am " << this->age << " Years old" << " and i want to " << this->dream << endl;

  // after that i go agin in my main function and call it
    }

};

int main() {
  Man details;
  details.name = "Muhammad Saqlain Shoukat";
  details.age = 17;
  details.dream = "Become a Programmer";

  // after that i will go again in my class and write method to see it and come again here to call it

  // calling the class by method to see its output
  details.writeDetails();

}

// i hope you understand the concept of classes and objects