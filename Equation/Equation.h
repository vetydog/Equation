#pragma once
#include <iostream>
using namespace std;

class Equation
{
public:
    virtual void solve() = 0;
    virtual ~Equation() {}
};