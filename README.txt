SIMPLE PROBLEMS ON OBJECTS — C++ LAB SOLUTIONS

10 separate C++ programs based on the supplied 3-page PDF.

Q1  Constructor and destructor
Q2  Object as a function argument
Q3  Passing objects by reference
Q4  Default copy constructor
Q5  Objects as member-function arguments
Q6  Returning objects from functions
Q7  enum and objects (higher card wins)
Q8  Static data member (visitor count)
Q9  Static data member (automatic roll numbers)
Q10 Const member function and const object

Compile ONE file at a time:
    g++ -std=c++17 -Wall Q1_lamp_constructor_destructor.cpp -o program
    ./program

Each file has its own main() function, so do not compile all files together.

Notes:
- Q1 destructor runs automatically when the local object goes out of scope.
- Q3 removing & means the function changes a copy, not the original object.
- Q4 Book b2 = b1 uses the default copy constructor.
- Q8 and Q9 static members are shared by all objects of the class.
- Q10 a const object can call only const member functions.
