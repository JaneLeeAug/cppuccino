
#include <iostream>
using namespace std;

/*
========================================================
Function Pointer Demo
========================================================
This file demonstrates:

1. Declaring a function pointer
2. Assigning a function to a pointer
3. Calling a function through a pointer
4. Passing a function pointer as a parameter (callback)
5. Selecting a function at runtime
========================================================
*/


// -----------------------------------------------------
// Example functions
// -----------------------------------------------------

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}


// -----------------------------------------------------
// Function that receives a function pointer
// -----------------------------------------------------

int compute(int a, int b, int (*operation)(int, int)) {
    return operation(a, b);
}


int main() {
    int (*(*f)(int))(int);
    cout << "=== Function Pointer Basic Usage ===" << endl;

    // -------------------------------------------------
    // 1️⃣ Declare a function pointer
    // -------------------------------------------------
    int (*f)(int, int);

    // -------------------------------------------------
    // 2️⃣ Assign a function to the pointer
    // -------------------------------------------------
    f = add;

    // -------------------------------------------------
    // 3️⃣ Call function via pointer
    // -------------------------------------------------
    cout << "add: " << f(3, 4) << endl;

    // change function
    f = multiply;

    cout << "multiply: " << f(3, 4) << endl;


    cout << endl;
    cout << "=== Function Pointer as Parameter (Callback) ===" << endl;

    // -------------------------------------------------
    // 4️⃣ Pass function pointer into another function
    // -------------------------------------------------

    cout << "compute add: "
         << compute(10, 5, add)
         << endl;

    cout << "compute subtract: "
         << compute(10, 5, subtract)
         << endl;

    cout << "compute multiply: "
         << compute(10, 5, multiply)
         << endl;


    cout << endl;
    cout << "=== Runtime Function Selection ===" << endl;

    // -------------------------------------------------
    // 5️⃣ Choose function at runtime
    // -------------------------------------------------

    char op;
    cout << "Enter operation (+, -, *): ";
    cin >> op;

    if (op == '+')
        f = add;
    else if (op == '-')
        f = subtract;
    else
        f = multiply;

    cout << "Result: " << f(8, 2) << endl;


    return 0;
}
