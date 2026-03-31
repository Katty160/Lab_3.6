#include "B1.h"

B1::B1(int val) : b1(val) {}

B1::~B1() {}

void B1::show() const {
    cout << "Class B1, b1 = " << b1 << endl;
}