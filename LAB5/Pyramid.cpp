#include "Pyramid.h"
#include <iostream>

Pyramid::Pyramid(double a, double b, double h)
    : sideA(positive(a, "сторона основи a")),
    sideB(positive(b, "сторона основи b")),
    height(positive(h, "висота h")) {
}

Pyramid::~Pyramid() {
    std::cout << "  [Деструктор] ~Pyramid()\n";
}

double Pyramid::volume() const { return sideA * sideB * height / 3.0; }

std::string Pyramid::name() const { return "Піраміда"; }

void Pyramid::print(std::ostream& os) const {
    os << name() << ": a = " << sideA << ", b = " << sideB << ", h = " << height << "\n";
    Body::print(os);
}
