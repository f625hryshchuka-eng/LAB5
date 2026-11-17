#pragma once
#ifndef PYRAMID_H
#define PYRAMID_H

#include "Body.h"

class Pyramid : public Body {
private:
    double sideA, sideB;          
    double height;            

public:
    Pyramid(double a, double b, double h);
    ~Pyramid();

    double volume() const override;
    std::string name() const override;
    void print(std::ostream& os) const override;
};

#endif
