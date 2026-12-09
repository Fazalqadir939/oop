#include "Fraction.h"
#include <iostream>

Fraction::Fraction() {
    numerator = 0;
    denumerator = 1;
}

Fraction::Fraction(int num, int den) {
    numerator = num;
    if (den != 0) {
        denumerator = den;
    } else {
        denumerator = 1;
    }
}

Fraction::Fraction(const Fraction& other) {
    numerator = other.numerator;
    denumerator = other.denumerator;
}

Fraction::~Fraction() {
    numerator = 0;
    denumerator = 1;
}

int Fraction::getNumerator() const {
    return numerator;
}

int Fraction::getDenumerator() const {
    return denumerator;
}

void Fraction::setNumerator(int num) {
    numerator = num;
}

void Fraction::setDenumerator(int den) {
    if (den != 0) {
        denumerator = den;
    }
}

Fraction Fraction::add(Fraction value) const {
    Fraction result;
    int num = (numerator * value.denumerator) + (denumerator * value.numerator);
    int den = denumerator * value.denumerator;

    result.setNumerator(num);
    result.setDenumerator(den);

    return result;
}

Fraction Fraction::sub(Fraction value) const {
    Fraction result;
    int num = (numerator * value.denumerator) - (denumerator * value.numerator);
    int den = denumerator * value.denumerator;

    result.setNumerator(num);
    result.setDenumerator(den);

    return result;
}

Fraction Fraction::mul(Fraction value) const {
    Fraction result;
    int num = numerator * value.numerator;
    int den = denumerator * value.denumerator;

    result.setNumerator(num);
    result.setDenumerator(den);

    return result;
}

Fraction Fraction::div(Fraction value) const {
    Fraction result;
    int num = numerator * value.denumerator;
    int den = denumerator * value.numerator;

    result.setNumerator(num);
    result.setDenumerator(den);

    return result;
}

Fraction& Fraction::operator=(const Fraction& value) {
    if (this != &value) {
        numerator = value.numerator;
        denumerator = value.denumerator;
    }
    return *this;
}

Fraction Fraction::operator+(const Fraction& value) const {
    return add(value);
}

Fraction Fraction::operator-(const Fraction& value) const {
    return sub(value);
}

Fraction Fraction::operator*(const Fraction& value) const {
    return mul(value);
}

Fraction Fraction::operator/(const Fraction& value) const {
    return div(value);
}

Fraction& Fraction::operator+=(const Fraction& value) {
    *this = add(value);
    return *this;
}

Fraction& Fraction::operator-=(const Fraction& value) {
    *this = sub(value);
    return *this;
}

Fraction& Fraction::operator*=(const Fraction& value) {
    *this = mul(value);
    return *this;
}

Fraction& Fraction::operator/=(const Fraction& value) {
    *this = div(value);
    return *this;
}

Fraction& Fraction::operator++() {
    numerator = numerator + denumerator;
    return *this;
}

Fraction Fraction::operator++(int) {
    Fraction temp = *this;
    numerator = numerator + denumerator;
    return temp;
}

Fraction& Fraction::operator--() {
    numerator = numerator - denumerator;
    return *this;
}

Fraction Fraction::operator--(int) {
    Fraction temp = *this;
    numerator = numerator - denumerator;
    return temp;
}

bool Fraction::operator==(const Fraction& value) const {
    return (numerator * value.denumerator) == (value.numerator * denumerator);
}

bool Fraction::operator!=(const Fraction& value) const {
    return !(*this == value);
}

bool Fraction::operator<(const Fraction& value) const {
    return (numerator * value.denumerator) < (value.numerator * denumerator);
}

bool Fraction::operator>(const Fraction& value) const {
    return (numerator * value.denumerator) > (value.numerator * denumerator);
}

bool Fraction::operator<=(const Fraction& value) const {
    return (*this < value) || (*this == value);
}

bool Fraction::operator>=(const Fraction& value) const {
    return (*this > value) || (*this == value);
}

void Fraction::print() const {
    std::cout << numerator << "/" << denumerator << std::endl;
}

std::ostream& operator<<(std::ostream& os, const Fraction& value) {
    os << value.getNumerator() << "/" << value.getDenumerator();
    return os;
}

std::istream& operator>>(std::istream& is, Fraction& value) {
    int num = 0;
    int den = 1;
    is >> num >> den;
    value.setNumerator(num);
    value.setDenumerator(den);
    return is;
}
