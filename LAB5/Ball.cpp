#include "Ball.h"
#include <iostream>

static const double PI = 3.14159265358979323846;

Ball::Ball(double r) : radius(positive(r, "радіус r")) {}

Ball::~Ball() {
    std::cout << "  [Деструктор] ~Ball()\n";
}

double Ball::volume() const { return 4.0 * PI * radius * radius * radius / 3.0; }

std::string Ball::name() const { return "Куля"; }

void Ball::print(std::ostream& os) const {
    os << name() << ": r = " << radius << "\n";
    Body::print(os);
}

std::string Ball::category() const {
    return "Ball::category() - невіртуальна функція класу Ball";
}
