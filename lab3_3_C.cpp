#include <iostream>
#include "Complex.h"

using namespace std;

int main()
{
    cout << "Complex numbers program\n";

    Complex a; // default constructor
    cout << "Enter first complex number\n";
    a.Read();

    Complex b; // default constructor
    cout << "Enter second complex number\n";
    b.Read();

    cout << "\nNumbers:\n";
    a.Display();
    b.Display();

    Complex c = a.sub(b); // subtraction method (variant 12)
    cout << "\nsub() result:\n";
    c.Display();

    Complex d = a.div(b); // division method (variant 12)
    cout << "\ndiv() result:\n";
    d.Display();

    Complex e = a.conj(); // conjugate number
    cout << "\nconj() result:\n";
    e.Display();

    cout << "\nOperator - result:\n";
    Complex f = a - b;
    f.Display();

    cout << "\nOperator / result:\n";
    Complex g = a / b;
    g.Display();

    cout << "\nPrefix increment\n";
    ++a;
    a.Display();

    cout << "\nPostfix increment\n";
    a++;
    a.Display();

    cout << "\nPrefix decrement\n";
    --a;
    a.Display();

    cout << "\nPostfix decrement\n";
    a--;
    a.Display();

    cout << "\nString form:\n";
    cout << a.toString() << endl;

    cout << "\nDifferent constructors\n";

    Complex p(3, 4); // initialization constructor
    Complex q(p);   // copy constructor

    p.Display();
    q.Display();

    cout << "\nArray of objects\n";

    Complex arr[2]; // array of objects

    for (int i = 0; i < 2; i++)
    {
        cout << "Enter complex number " << i + 1 << endl;
        arr[i].Read();
    }

    for (int i = 0; i < 2; i++)
        arr[i].Display();

    cout << "\nObjects created: ";
    cout << Object::getCount() << endl;

    cout << "\nSize of Complex: ";
    cout << sizeof(Complex) << endl;

    return 0;
}