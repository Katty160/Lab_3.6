#pragma once
#include "D2.h"

class D4 : public D2 {
private:
    int d4;

public:
    D4(int b1v, int b2v, int d1v, int d2v, int d4v);
    ~D4();

    void show() const;
};