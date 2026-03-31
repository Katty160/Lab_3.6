#pragma once
#include "B1.h"
#include "B2.h"

class D1 : public B1, protected B2 {
protected:
    int d1;

public:
    D1(int b1v, int b2v, int d1v);
    ~D1();

    void show() const;
};