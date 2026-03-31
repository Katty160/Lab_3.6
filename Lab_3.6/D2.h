#pragma once
#include "D1.h"

class D2 : protected D1 {
protected:
    int d2;

public:
    D2(int b1v, int b2v, int d1v, int d2v);
    ~D2();

    void show() const;
};