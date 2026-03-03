#include "pch.h"
#include <iostream>
#include "Header.h"
using namespace std;

bool Line::SetFirst(double value)
{
    if (value != 0)
    {
        first = value;
        return true;
    }
    else
    {
        first = 0;
        return false;
    }
}

bool Line::SetSecond(double value)
{
    second = value;
    return true;
}

bool Line::Init(double A, double B)
{
    return SetFirst(A) && SetSecond(B);
}

void Line::Read()
{
    double A, B;
    do
    {
        cout << "Input coefficients:" << endl;
        cout << "  A = "; cin >> A;
        cout << "  B = "; cin >> B;
    } while (!Init(A, B));
}

void Line::Display() const
{
    cout << "y = " << first << "x + " << second << endl;
}

double Line::function(double x) const
{
    return first * x + second;
}