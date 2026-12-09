#ifndef FRACTION_H
#define FRACTION_H
#include <iostream>
class Fraction {
    int numerator{};
    int denumerator{1};
public:
    Fraction();
    Fraction(int num, int den);
    Fraction(const Fraction& other);
    ~Fraction();
    int getNumerator() const;
    int getDenumerator() const;
    void setNumerator(int num);
    void setDenumerator(int den);
    Fraction add(Fraction value) const;
    Fraction sub(Fraction value) const;
    Fraction mul(Fraction value) const;
    Fraction div(Fraction value) const;
    Fraction& operator=(const Fraction& value);
    Fraction operator+(const Fraction& value) const;
    Fraction operator-(const Fraction& value) const;
    Fraction operator*(const Fraction& value) const;
    Fraction operator/(const Fraction& value) const;
    Fraction& operator+=(const Fraction& value);
    Fraction& operator-=(const Fraction& value);
    Fraction& operator*=(const Fraction& value);
    Fraction& operator/=(const Fraction& value);
    Fraction& operator++();
    Fraction operator++(int);
    Fraction& operator--();
    Fraction operator--(int);
    bool operator==(const Fraction& value) const;
    bool operator!=(const Fraction& value) const;
    bool operator<(const Fraction& value) const;
    bool operator>(const Fraction& value) const;
    bool operator<=(const Fraction& value) const;
    bool operator>=(const Fraction& value) const;
    void print() const;
};

std::ostream& operator<<(std::ostream& os, const Fraction& value);
std::istream& operator>>(std::istream& is, Fraction& value);

#endif
