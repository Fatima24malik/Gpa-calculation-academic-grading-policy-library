#include "Library.h"

int main() {

    // Using different constructors
    Student s1("Ali", 3, 80);
    Student s2("Sara", 4, 90);

    // Function Overloading
    Student s3;
    s3.setData("Ahmed", 3, 70);

    Student s4;
    s4.setData(88);   // only marks

    // Operator Overloading
    Student combined = s1 + s2;
    Student scaled = s1 * 2;

    // Comparison
    if (s2 > s1)
        cout << "Sara has higher GPA\n\n";

    // Output
    cout << "Student 1:\n" << s1 << endl;
    cout << "Student 2:\n" << s2 << endl;
    cout << "Combined GPA:\n" << combined << endl;
    cout << "Scaled GPA:\n" << scaled << endl;

    return 0;
}