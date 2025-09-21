#include "complex.h"

complex::complex() {
	this->im = 0;
	this->re = 0;
}

complex::complex(double re, double im) {
	this->im = im;
	this->re = re;
}

complex::complex(double d) {
	this->im = 0;
	this->re = d;
}
complex::~complex() {

}


complex complex::pow(double n) const {
	double r = this->abs();
	double arg = this->arg();
	double new_r = std::pow(r, n);
	double new_arg = n * arg;
	return complex(new_r * std::cos(new_arg), new_r * std::sin(new_arg));
}

complex complex::root(int32_t n) const {
	if (n == 0) {
		throw std::invalid_argument("Error root 0 dont exist");
	}
	double r = this->abs();
	double arg = this->arg();
	double new_r = std::pow(r, 1.0 / n);
	double new_arg = arg / n;
	return complex(new_r * std::cos(new_arg), new_r * std::sin(new_arg));
}

double complex::getReal() const {
	return this->re;
}
double complex::getImag() const {
	return this->im;
}

void complex::setReal(double r) {
	this->re = r;
}
void complex::setImag(double i) {
	this->im = i; 
}

complex complex::operator-() const {
	return complex(-this->re, -this->im);
}

double complex::arg() const {
	return std::atan2(im, re);
}

double complex::abs() const {
	return std::sqrt(this->re * this->re + this->im * this->im);
}

complex complex::operator!() const {
	return complex(this->re, -this->im);
}

complex operator+(const complex& lhs, const complex& rhs) {
	return complex(lhs.re + rhs.re, lhs.im + rhs.im);
}

complex operator-(const complex& lhs, const complex& rhs) {
	return complex(lhs.re - rhs.re, lhs.im - rhs.im);
}

complex operator*(const complex& lhs, const complex& rhs) {
	return complex(lhs.re * rhs.re - lhs.im * rhs.im, 
                   lhs.re * rhs.im + lhs.im * rhs.re);
}

complex operator/(const complex& lhs, const complex& rhs) {
	double denominator = rhs.re * rhs.re + rhs.im * rhs.im;
	if (denominator == 0) {
		throw std::runtime_error("Division by zero");
	}
	return complex((lhs.re * rhs.re + lhs.im * rhs.im) / denominator,
		(lhs.im * rhs.re - lhs.re * rhs.im) / denominator);
}




complex& complex::operator+=(const complex& other) {
	this->re += other.re;
	this->im += other.im;
	return *this;
}

complex& complex::operator-=(const complex& other) {
	this->re -= other.re;
	this->im -= other.im;
	return *this;
}

complex& complex::operator*=(const complex& other) {
	const double temp_re = this->re * other.re - this->im * other.im;
	this->im = this->re * other.im + this->im * other.re;
	this->re = temp_re;
	return *this;
}

complex& complex::operator/=(const complex& other) {
	double denominator = other.re * other.re + other.im * other.im;
	if (denominator == 0) {
		throw std::runtime_error("Divivsion by zero");
	}
	double temp_re = (this->re * other.re + this->im * other.im) / denominator;
	this->im = (this->im * other.re - this->re * other.im) / denominator;
	this->re = temp_re;
	return *this;
}

bool operator==(const complex& lhs, const complex& rhs) {

	return (( lhs.re == rhs.re) && (lhs.im == rhs.im) ) ;
}

bool operator!=(const complex& lhs, const complex& rhs) {
	return !(lhs == rhs);
}

complex& complex::operator=(const complex& rhs) {
	if (*this != rhs) {
		this->re = rhs.re;
		this->im = rhs.im;
	}
	return *this;
}


std::ostream& operator<<(std::ostream& os, const complex& c) {
	std::ostringstream oss;
	oss << c.getReal();
	if (c.getImag() >= 0) {
		oss << " + " << c.getImag() << "i";
	}
	else {
		oss << " - " << -c.getImag() << "i";
	}
	os << oss.str();
	return os;
}


