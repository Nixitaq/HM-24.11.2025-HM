#include <iostream>

#include "Square.h"

using namespace std;

void Square::ShowArea() const
{
    cout << "Square of Square: " << m_value1 * m_value2 << endl;
}

void Square::ShowLenght()
{
    cout << "Lenght of Square: " << m_value1 * 4 << endl;
}
