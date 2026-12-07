#pragma once

#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include <iostream>
#include <cmath>

class Complex {
private:
    double real;
    double imag;
public:
    Complex(double = 0.0, double = 0.0);
    Complex(const Complex& other);
    ~Complex() = default;
    double getReal() const;
    double getImag() const;
    void setReal(double r);
    void setImag(double i);
    Complex& operator=(const Complex& other);
    Complex operator+(const Complex& other) const;
    Complex operator-(const Complex& other) const;
    Complex operator*(const Complex& other) const;
    Complex operator/(const Complex& other) const;
    Complex& operator+=(const Complex& other);
    Complex& operator-=(const Complex& other);
    Complex& operator*=(const Complex& other);
    Complex& operator/=(const Complex& other);
    Complex operator-() const;
    Complex conjugate() const;
    double abs() const;
    Complex& operator++();    // ++c
    Complex operator++(int);  // c++
    Complex& operator--();    // --c
    Complex operator--(int);  // c--
    Complex operator+(double d) const;
    Complex operator-(double d) const;
    bool operator==(const Complex& other) const;
    bool operator!=(const Complex& other) const;
    bool operator<(const Complex& other) const;
    bool operator>(const Complex& other) const;
    bool operator<=(const Complex& other) const;
    bool operator>=(const Complex& other) const;
    friend std::istream& operator>>(std::istream& is, Complex& c);
    friend std::ostream& operator<<(std::ostream& os, const Complex& c);
};

#endif
