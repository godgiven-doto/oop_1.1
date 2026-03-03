#include "pch.h"
#include <iostream>
#include "Header.h"
using namespace std;

Line makeLine(double A, double B)
{
    Line l;
    if (!l.Init(A, B))
    {
        cout << "Error: coefficient A must not be 0!" << endl;
        exit(1);
    }
    return l;
}

int main()
{
    Line l;
    l.Read();
    l.Display();

    double x;
    cout << "Input x: ";
    cin >> x;

    cout << "y = " << l.function(x) << endl;

    cout << "\nCreate line using makeLine()" << endl;
    double A, B;
    cout << "A = "; cin >> A;
    cout << "B = "; cin >> B;

    l = makeLine(A, B);
    l.Display();

    cout << "Input x: ";
    cin >> x;
    cout << "y = " << l.function(x) << endl;

    return 0;
}