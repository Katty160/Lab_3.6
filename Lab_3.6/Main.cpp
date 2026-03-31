#include <iostream>
#include "B1.h"
#include "B2.h"
#include "D1.h"
#include "D2.h"
#include "D3.h"
#include "D4.h"

using namespace std;

int main() {
    B1 b1(1);
    B2 b2(2);
    D1 d1(1, 2, 3);
    D2 d2(1, 2, 3, 4);
    D3 d3(1, 2, 3, 4, 5);
    D4 d4(1, 2, 3, 4, 6);

    cout << "Sizes:\n";
    cout << "B1: " << sizeof(b1) << endl;
    cout << "B2: " << sizeof(b2) << endl;
    cout << "D1: " << sizeof(d1) << endl;
    cout << "D2: " << sizeof(d2) << endl;
    cout << "D3: " << sizeof(d3) << endl;
    cout << "D4: " << sizeof(d4) << endl;

    cout << "\nShow:\n";
    b1.show();
    b2.show();
    d1.show();
    d2.show();
    d3.show();
    d4.show();

    return 0;
}