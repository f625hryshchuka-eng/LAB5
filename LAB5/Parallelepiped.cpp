#include "Parallelepiped.h"
#include <iostream>

Parallelepiped::Parallelepiped(double a, double b, double c)
    : sideA(positive(a, "ребро a")),
    sideB(positive(b, "ребро b")),
    sideC(positive(c, "ребро c")) {
}

Parallelepiped::~Parallelepiped() {
    std::cout << "  [Деструктор] ~Parallelepiped()\n";
}

double Parallelepiped::volume() const { return sideA * sideB * sideC; }

std::string Parallelepiped::name() const { return "Паралелепіпед"; }

void Parallelepiped::print(std::ostream& os) const {
    os << name() << ": a = " << sideA << ", b = " << sideB << ", c = " << sideC << "\n";
    Body::print(os);
}
