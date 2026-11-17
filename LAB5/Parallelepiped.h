#pragma once
#ifndef PARALLELEPIPED_H
#define PARALLELEPIPED_H

#include "Body.h"

class Parallelepiped : public Body {
private:
    double sideA, sideB, sideC;        

public:
    Parallelepiped(double a, double b, double c);
    ~Parallelepiped();

    double volume() const override;
    std::string name() const override;
    void print(std::ostream& os) const override;
};

#endif
