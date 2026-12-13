#include <iostream>
#include <cstdlib>      // This library for TXOR gate because it needs (abs) function
#include "ternary.h"



namespace ternary
{
    int MIN(int a, int b)
    {
        if (a == 0 || b == 0) {return 0;}
        if (a == 1 || b == 1) {return 1;}
        return 2;
    }
    int MAX(int a, int b)
    {
        if (a == 2 || b == 2) {return 2;}
        if (a == 1 || b == 1) {return 1;}
        return 0;
    }
    int NOT(int a)          {return 2 - a;               }
    int NMIN(int a, int b)  {return NOT(MIN(a, b));    }    // Opposite of MIN
    int NMAX(int a, int b)  {return NOT(MAX(a, b));    }    // Also, opposite of MAX
    int TXOR(int a, int b)  {return std::abs(a - b);   }    // abs (absolute value), so we get 2 instead of -2
    int TXNOR(int a, int b) {return NOT(TXOR(a, b));   }



    
    bool Tryte::set(int value)
    {
        if (value < 0 || value > MAX_VALUE){return false;}

        // Fill from the right, each remainder is the next trit
        for (int i = SIZE - 1; i >= 0; i--)
        {
            trits[i] = value % BASE;
            value /= BASE;
        }
        return true;
    }

    int Tryte::getValue() const
    {
        int value = 0;
        // From left to right, shift the value one trit, then add the next trit
        for (int i = 0; i < SIZE; i++)
        {
            value = value * BASE + trits[i];
        }
        return value;
    }

    std::string Tryte::toString() const
    {
        std::string text;
        for (int i = 0; i < SIZE; i++)
        {
            text += char('0' + trits[i]);
        }
        return text;
    }

    void Tryte::display() const
    {
        std::cout << "Tryte" << '\n';
        std::cout << "Size:     " << "9 trits" << '\n';
        std::cout << "Values:   " << "19683 (0 to 19682)" << '\n';
        std::cout << "Example:  " << toString() << " = " << getValue() << '\n';
    }
}