#include "Tetrahedron.h"
#include <cmath>
#include <iostream>

Tetrahedron::Tetrahedron(double a) : edge(positive(a, "ребро a")) {}

Tetrahedron::~Tetrahedron() {
    std::cout << "  [Деструктор] ~Tetrahedron()\n";
}

double Tetrahedron::volume() const { return edge * edge * edge * std::sqrt(2.0) / 12.0; }

std::string Tetrahedron::name() const { return "Тетраедр"; }

void Tetrahedron::print(std::ostream& os) const {
    os << name() << ": a = " << edge << "\n";
    Body::print(os);
}
