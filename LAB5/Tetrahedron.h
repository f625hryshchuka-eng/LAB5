#pragma once
#ifndef TETRAHEDRON_H
#define TETRAHEDRON_H

#include "Body.h"

class Tetrahedron : public Body {
private:
    double edge;                     

public:
    explicit Tetrahedron(double a);
    ~Tetrahedron();

    double volume() const override;
    std::string name() const override;
    void print(std::ostream& os) const override;
};

#endif
