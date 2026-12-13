#pragma once
#include <string>


namespace binary
{
    int const LOW = 0;
    int const HIGH = 1;

    int AND(int a, int b);
    int OR(int a, int b);
    int NOT(int a);
    int NAND(int a, int b);
    int NOR(int a, int b);
    int XOR(int a, int b);
    int XNOR(int a, int b);


    class Byte
    {
        private:
            static const int SIZE = 8;
            static const int BASE = 2;
            static const int MAX_VALUE = 255;
            int bits[SIZE];

        public:
            bool set(int value);
            int getValue() const;
            std::string toString() const;
            void display() const;
    };
}