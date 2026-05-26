#include "QuadraticEquation.h"
#include <cmath>

QuadraticEquation::QuadraticEquation(double a, double b, double c)
{
    this->a = a;
    this->b = b;
    this->c = c;
}

void QuadraticEquation::solve()
{
    cout << "Quadratic equation: ";

    if (a == 0)
    {
        double x = -c / b;
        cout << "Linear case, x = " << x << endl;
        return;
    }

    double D = b * b - 4 * a * c;

    if (D > 0)
    {
        double x1 = (-b + sqrt(D)) / (2 * a);
        double x2 = (-b - sqrt(D)) / (2 * a);
        cout << "x1 = " << x1 << ", x2 = " << x2 << endl;
    }
    else if (D == 0)
    {
        double x = -b / (2 * a);
        cout << "x = " << x << endl;
    }
    else
    {
        cout << "No real roots" << endl;
    }
}