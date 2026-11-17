#pragma once
#ifndef BODY_H
#define BODY_H

#include <ostream>
#include <string>

class Body {
protected:
    static double positive(double value, const char* what);

public:
    Body();
    virtual ~Body();                      

    virtual double volume() const = 0;          
    virtual std::string name() const = 0;     
    virtual void print(std::ostream& os) const;  

    std::string category() const;
};

#endif
