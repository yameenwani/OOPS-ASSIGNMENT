C++ LAB ASSIGNMENTS — INHERITANCE, VIRTUAL FUNCTIONS,
TEMPLATES AND EXCEPTIONS

Based on the supplied 2-page Lab_Assignments.pdf.

There are 13 source files for the 12 numbered questions. Question 4 has
two separate programs so you can compare behavior without and with virtual.

Q1  Person, Student and Teacher (inheritance)
Q2  Constructor and destructor order (multilevel inheritance)
Q3  Multiple inheritance (Result)
Q4A Animal sounds without virtual
Q4B Animal sounds with virtual
Q5  Abstract Shape class and total area
Q6  Virtual base class (diamond inheritance)
Q7  Function templates maxOf and swapValues
Q8  Stack class template
Q9  Pair class template
Q10 Divide-by-zero exception
Q11 Stack exception classes Full and Empty
Q12 Exception carrying data (BankAccount)

COMPILE ONE FILE AT A TIME
    g++ -std=c++17 -Wall Q1_person_student_teacher_inheritance.cpp -o program
    ./program

On Windows:
    g++ -std=c++17 -Wall Q1_person_student_teacher_inheritance.cpp -o program.exe
    program.exe

IMPORTANT
- Every .cpp file has its own main() function. Do not compile all files
  together in one command.
- Q4A demonstrates early binding; Q4B demonstrates runtime polymorphism
  (late binding) using virtual functions.
- Q6 contains a commented example of the ambiguous call without virtual
  inheritance, followed by the working virtual-base-class solution.
- Q7 contains the intentionally failing maxOf(3, 4.5) line as a comment
  and the working maxOf<double>(3, 4.5) call.
- Q5 deletes all dynamically created shapes to release memory.
- Q8 uses a fixed-size array stack with capacity 100.
- Q11 uses a stack capacity of 2 so both exception cases are easy to test.
