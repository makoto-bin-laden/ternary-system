#include <iostream>
#include <cstdlib>      // This library for XOR gate because it needs (abs) function
#include "binary.h"


namespace binary
{
    int AND(int a, int b)
    {
        if (a == 0 || b == 0) {return 0;}
        return 1;
    }
    int OR(int a, int b)
    {
        if (a == 1 || b == 1) {return 1;}
        return 0;
    }
    int NOT(int a)         {return 1 - a;              }
    int NAND(int a, int b) {return NOT(AND(a, b));   }
    int NOR(int a, int b)  {return NOT(OR(a, b));    }
    int XOR(int a, int b)  {return std::abs(a - b);  }
    int XNOR(int a, int b) {return NOT(XOR(a, b));   }


    

    bool Byte::set(int value)
    {
        if (value < 0 || value > MAX_VALUE) {return false;}

        // Fill from the right, each remainder is the next bit
        for (int i = SIZE - 1; i >= 0; i--)
        {
            bits[i] = value % BASE;
            value /= BASE;
        }
        return true;
    }

    int Byte::getValue() const
    {
        int value = 0;
        // From left to right, shift the value one bit, then add the next bit
        for (int i = 0; i < SIZE; i++)
        {
            value = value * BASE + bits[i];
        }
        return value;
    }

    std::string Byte::toString() const
    {
        std::string text;
        for (int i = 0; i < SIZE; i++)
        {
            text += char('0' + bits[i]);
        }
        return text;
    }

    void Byte::display() const
    {
        std::cout << "Byte" << '\n';
        std::cout << "Size:     " << "8 bits" << '\n';
        std::cout << "Values:   " << "256 (0 to 255)"  << '\n';
        std::cout << "Example:  " << toString() << " = " << getValue() << '\n';
    }
}