#include <iostream>
#include "binary.h"
#include "ternary.h"


using namespace std;


void runBinary()
{
    using namespace binary;

    cout << AND(LOW, HIGH)  << '\n';

    Byte b;
    b.set(221);
    b.display();
}


void runTernary()
{
    using namespace ternary;

    cout << MIN(LOW, HIGH)  << '\n';

    Tryte t;
    t.set(9404);
    t.display();
}


int main()
{
    runBinary();
    cout << "======================================\n";
    runTernary();
}