#include "functions.h"

Complex::Complex(double r, double i) : real(r), imag(i) {}

Complex::Complex(const Complex& other) : real(other.real), imag(other.imag) {}

double Complex::getReal() const { return real; }
double Complex::getImag() const { return imag; }

void Complex::setReal(double r) { real = r; }
void Complex::setImag(double i) { imag = i; }

Complex& Complex::operator=(const Complex& other)
{
    if (this != &other) {
        this->real = other.real;
        this->imag = other.imag;
    }
    return *this;
}

Complex Complex::operator+(const Complex& other) const {
    return Complex(real + other.real, imag + other.imag);
}

Complex Complex::operator-(const Complex& other) const{
    return Complex(real - other.real, imag - other.imag);
}

std::ostream& operator<<(std::ostream& os, const Complex& c) {
    if (c.imag == 0) {
        os << c.real;
        return os;
    }
    if (c.real == 0) {
        os << c.imag << "i";
        return os;
    }
    os << c.real;
    if (c.imag > 0) {
        os << " + " << c.imag << "i";
    }
    else {
        os << " - " << -c.imag << "i";
    }
    return os;
}

Complex Complex::operator*(const Complex& other) const {
    double newReal = (real * other.real) - (imag * other.imag);
    double newImag = (real * other.imag) + (imag * other.real);
    return Complex(newReal, newImag);
}

Complex Complex::operator/(const Complex& other) const {
    double denominator = (other.real * other.real) + (other.imag * other.imag);
    if (denominator == 0) {
        std::cerr << "деление на ноль" << '\n';
        return Complex(0, 0);
    }
    double newReal = ((real * other.real) + (imag * other.imag)) / denominator;
    double newImag = ((imag * other.real) - (real * other.imag)) / denominator;
    return Complex(newReal, newImag);
}

Complex& Complex::operator+=(const Complex& other) {
    real += other.real;
    imag += other.imag;
    return *this;
}

Complex& Complex::operator-=(const Complex& other) {
    real -= other.real;
    imag -= other.imag;
    return *this;
}

Complex& Complex::operator*=(const Complex& other) {
    *this = *this * other;
    return *this;
}

Complex& Complex::operator/=(const Complex& other) {
    *this = *this / other;
    return *this;
}

Complex Complex::operator-() const {
    return Complex(-real, -imag);
}

Complex Complex::conjugate() const {
    return Complex(real, -imag);
}

double Complex::abs() const {
    return std::sqrt(real * real + imag * imag);
}

bool Complex::operator==(const Complex& other) const {
    double eps = 1e-9;
    return (std::abs(real - other.real) < eps) && (std::abs(imag - other.imag) < eps);
}

bool Complex::operator!=(const Complex& other) const {
    return !(*this == other);
}

bool Complex::operator<(const Complex& other) const {
    return this->abs() < other.abs();
}

bool Complex::operator>(const Complex& other) const {
    return other < *this;
}

bool Complex::operator<=(const Complex& other) const {
    return (*this < other) || (*this == other);
}

bool Complex::operator>=(const Complex& other) const {
    return !(*this < other);
}

std::istream& operator>>(std::istream& is, Complex& c) {
    is >> c.real >> c.imag;
    return is;
}

Complex& Complex::operator++() {
    real += 1.0;
    return *this;
}

Complex Complex::operator++(int) {
    Complex temp(*this);
    real += 1.0;
    return temp;
}

Complex& Complex::operator--() {
    real -= 1.0;
    return *this;
}

Complex Complex::operator--(int) {
    Complex temp(*this);
    real -= 1.0;
    return temp;
}

Complex Complex::operator+(double d) const { return Complex(real + d, imag); }
Complex Complex::operator-(double d) const { return Complex(real - d, imag); }