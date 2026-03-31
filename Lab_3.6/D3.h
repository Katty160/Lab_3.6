#pragma once
#include "D2.h"

class D3 : private D2 {
private:
    int d3;

public:
    D3(int b1v, int b2v, int d1v, int d2v, int d3v);
    ~D3();

    void show() const;
};