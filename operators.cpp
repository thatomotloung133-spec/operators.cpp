#include <iostream>
#include <string>

int main()
{
    // ---------- PA0301: Arithmetic operators ----------
    int a = 10, b = 3;
    std::cout << "--- Arithmetic Operators ---" << std::endl;
    std::cout << "a + b = " << a + b << std::endl; // addition
    std::cout << "a - b = " << a - b << std::endl; // subtraction
    std::cout << "a * b = " << a * b << std::endl; // multiplication
    std::cout << "a / b = " << a / b << std::endl; // division
    std::cout << "a % b = " << a % b << std::endl; // modulus (remainder)

    // ---------- PA0302: Relational operators ----------
    std::cout << "\n--- Relational Operators ---" << std::endl;
    std::cout << "a > b = " << (a > b) << std::endl;   // greater than
    std::cout << "a < b = " << (a < b) << std::endl;   // less than
    std::cout << "a == b = " << (a == b) << std::endl; // equal to
    std::cout << "a != b = " << (a != b) << std::endl; // not equal to
    std::cout << "a >= b = " << (a >= b) << std::endl; // greater or equal
    std::cout << "a <= b = " << (a <= b) << std::endl; // less or equal

    // ---------- PA0303: Logical operators ----------
    int age = 20;
    bool hasID = true;
    std::cout << "\n--- Logical Operators ---" << std::endl;
    std::cout << "age>=18 && hasID = " << (age >= 18 && hasID) << std::endl; // AND
    std::cout << "age>=18 || hasID = " << (age >= 18 || hasID) << std::endl; // OR
    std::cout << "!hasID = " << (!hasID) << std::endl;                       // NOT

    // ---------- PA0304: Bitwise operators ----------
    int x = 5, y = 3; // 5 = 101, 3 = 011 in binary
    std::cout << "\n--- Bitwise Operators ---" << std::endl;
    std::cout << "x & y = " << (x & y) << std::endl;   // AND
    std::cout << "x | y = " << (x | y) << std::endl;   // OR
    std::cout << "x ^ y = " << (x ^ y) << std::endl;   // XOR
    std::cout << "~x = " << (~x) << std::endl;         // NOT
    std::cout << "x << 1 = " << (x << 1) << std::endl; // left shift
    std::cout << "x >> 1 = " << (x >> 1) << std::endl; // right shift

    // ---------- PA0305: Assignment operators ----------
    int z = 10;
    std::cout << "\n--- Assignment Operators ---" << std::endl;
    z += 5; std::cout << "z += 5 -> " << z << std::endl; // add and assign
    z -= 3; std::cout << "z -= 3 -> " << z << std::endl; // subtract and assign
    z *= 2; std::cout << "z *= 2 -> " << z << std::endl; // multiply and assign
    z /= 4; std::cout << "z /= 4 -> " << z << std::endl; // divide and assign
    z %= 4; std::cout << "z %= 4 -> " << z << std::endl; // modulus and assign

    // ---------- PA0306: sizeof operator ----------
    std::cout << "\n--- sizeof Operator ---" << std::endl;
    std::cout << "sizeof(int) = " << sizeof(a) << " bytes" << std::endl;
    double d = 5.5;
    std::cout << "sizeof(double) = " << sizeof(d) << " bytes" << std::endl;

    // ---------- PA0307: comma operator ----------
    std::cout << "\n--- Comma Operator ---" << std::endl;
    int p, q, r;
    r = (p = 5, q = 10, p + q); // evaluates left to right, keeps last result
    std::cout << "r = " << r << std::endl;

    // ---------- PA0308: conditional (ternary) operator ----------
    std::cout << "\n--- Conditional Operator ---" << std::endl;
    std::string result = (age >= 18) ? "Adult" : "Minor"; // shorthand if-else
    std::cout << "Result: " << result << std::endl;

    // ---------- PA0309: Binary to decimal conversion ----------
    std::cout << "\n--- Binary to Decimal ---" << std::endl;
    std::string binary = "1011";
    int decimal = std::stoi(binary, nullptr, 2); // convert binary string to decimal
    std::cout << "Binary 1011 = Decimal " << decimal << std::endl;

    return 0;
}