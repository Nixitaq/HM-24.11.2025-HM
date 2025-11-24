#include <iostream>

#include "Romb.h"

using namespace std;

void Romb::ShowArea() const
{
    cout << "Square of Romb: " << m_value1 * 4 << endl;
}

void Romb::ShowLenght()
{
    cout << "Lenght of triangle: " << m_value1 * 4 << endl;
}
