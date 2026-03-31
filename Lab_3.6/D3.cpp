#include "D3.h"

D3::D3(int b1v, int b2v, int d1v, int d2v, int d3v)
    : D2(b1v, b2v, d1v, d2v), d3(d3v) {
}

D3::~D3() {}

void D3::show() const {
    cout << "Class D3, d3 = " << d3 << endl;
    D2::show();
}