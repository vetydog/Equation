#include "LinearEquation.h"
#include "QuadraticEquation.h"

int main()
{
    LinearEquation e1(4, -7);  
    QuadraticEquation e2(3, -5, 4); 

    Equation* arr[] = { &e1, &e2 };

    for (int i = 0; i < 2; i++)
    {
        arr[i]->solve();
    }

}