#include "MyArray.h"
#include <iostream>
using namespace std;

int main() {
 
    MyArray A(3, 0);
    A.set(0, 6);
    A.set(1, 8);
    A.set(2, 9);
    MyArray B(3, 0);
    B.set(0, 3);
    B.set(1, 2);
    B.set(2, 4);

    cout << "A = "; A.display();
    cout << "B = "; B.display();

    MyArray m1 = A.merge(B);
    cout << "A merge B = "; m1.display();

    MyArray a1 = A.add(B);
    cout << "A + B = "; a1.display();

    MyArray s1 = A.subtract(B);
    cout << "A - B = "; s1.display();

    MyArray mul1 = A.multiply(B);
    cout << "A * B = "; mul1.display();

    MyArray d1 = A.divide(B);
    cout << "A / B = "; d1.display();
    cout << "-------------------------\n";

 
    MyArray C(3, 0);
    C.set(0, 1);
    C.set(1, 2);
    C.set(2, 3);
    MyArray D(2, 0);
    D.set(0, 4);
    D.set(1, 5);
    cout << "C = "; C.display();
    cout << "D = "; D.display();
    MyArray a2 = C.add(D);
    cout << "C + D = "; a2.display();
    cout << "-------------------------\n";

   
    MyArray Cp = C;
    Cp.set(0, 999);
    cout << "After modify copy Cp:\n";
    cout << "Original C = "; C.display();
    cout << "Copy Cp    = "; Cp.display();

    return 0;
}