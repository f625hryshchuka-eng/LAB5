#include "Body.h"
#include <iostream>
#include <stdexcept>

Body::Body() {}

Body::~Body() {
    std::cout << "  [Деструктор] ~Body()\n";
}

double Body::positive(double value, const char* what) {
    if (!(value > 0.0))
        throw std::invalid_argument(std::string(what) + " має бути додатним числом");
    return value;
}

void Body::print(std::ostream& os) const {
    os << "  об'єм V = " << volume() << "\n";
}

std::string Body::category() const {
    return "Body::category() - невіртуальна функція базового класу";
}
