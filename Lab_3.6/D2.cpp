#include "D2.h"

D2::D2(int b1v, int b2v, int d1v, int d2v)
    : D1(b1v, b2v, d1v), d2(d2v) {
}

D2::~D2() {}

void D2::show() const {
    cout << "Class D2, d2 = " << d2 << endl;
    D1::show();
}
