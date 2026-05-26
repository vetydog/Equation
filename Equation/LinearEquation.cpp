#include "LinearEquation.h"

LinearEquation::LinearEquation(double a, double b)
{
    this->a = a;
    this->b = b;
}

void LinearEquation::solve()
{
    cout << "Linear equation: ";

    if (a == 0)
    {
        if (b == 0)
            cout << "Infinite solutions" << endl;
        else
            cout << "No solution" << endl;
        return;
    }

    double x = -b / a;

    cout << "x = " << x << endl;
}