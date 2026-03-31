#include "D1.h"

D1::D1(int b1v, int b2v, int d1v)
    : B1(b1v), B2(b2v), d1(d1v) {
}

D1::~D1() {}

void D1::show() const {
    cout << "Class D1, d1 = " << d1 << endl;
    B1::show();
    B2::show();
}