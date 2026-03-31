#include "D4.h"

D4::D4(int b1v, int b2v, int d1v, int d2v, int d4v)
    : D2(b1v, b2v, d1v, d2v), d4(d4v) {
}

D4::~D4() {}

void D4::show() const {
    cout << "Class D4, d4 = " << d4 << endl;
    D2::show();
}