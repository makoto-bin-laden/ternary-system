#pragma once
#include <string>


namespace ternary
{
    int const LOW = 0;
    int const UNKNOWN = 1;
    int const HIGH = 2;

    int MIN(int a, int b);
    int MAX(int a, int b);
    int NOT(int a);
    int NMIN(int a, int b);
    int NMAX(int a, int b);
    int TXOR(int a, int b);
    int TXNOR(int a, int b);


    class Tryte
    {
        private:
            static const int SIZE = 9;
            static const int BASE = 3;
            static const int MAX_VALUE = 19682;
            int trits[SIZE];

        public:
            bool set(int value);
            int getValue() const;
            std::string toString() const;
            void display() const;
    };
}