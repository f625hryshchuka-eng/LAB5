#pragma once
#ifndef BALL_H
#define BALL_H

#include "Body.h"

class Ball : public Body {
private:
    double radius;                         

public:
    explicit Ball(double r);
    ~Ball();

    double volume() const override;
    std::string name() const override;
    void print(std::ostream& os) const override;

    std::string category() const;
};

#endif
