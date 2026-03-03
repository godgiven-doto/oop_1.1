#pragma once
class Line
{
private:
    double first;   // коефіцієнт A (A ≠ 0)
    double second;  // коефіцієнт B

public:
    double GetFirst() const { return first; }
    double GetSecond() const { return second; }

    bool SetFirst(double value);   // A ≠ 0
    bool SetSecond(double value);

    bool Init(double A, double B);
    void Read();
    void Display() const;

    double function(double x) const; // y = Ax + B
};