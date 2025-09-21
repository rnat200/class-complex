#ifndef COMPLEX_H
#define COMPLEX_H
#include <iostream>
#include <sstream>
#include <cmath>
#include <stdexcept>

class complex
{	
	double im;
	double re;

public:
	complex();
	complex(double);
	complex(double, double);
	~complex();
	

	double getReal() const;
	double getImag() const;
	double abs() const;
	double arg() const;

	complex pow(double n) const;
	complex root(int32_t n) const;

	void setReal(double r);
	void setImag(double i);

	friend std::ostream& operator<<(std::ostream& os, const complex& c);

	complex operator!() const;
	complex operator-() const;
	complex& operator=(const complex& rhs);
	complex& operator+=(const complex& other);
	complex& operator-=(const complex& other);
	complex& operator*=(const complex& other);
	complex& operator/=(const complex& other);

	friend complex operator+(const complex& lhs, const complex& rhs);
	friend complex operator-(const complex& lhs, const complex& rhs);
	friend complex operator*(const complex& lhs, const complex& rhs);
	friend complex operator/(const complex& lhs, const complex& rhs);

	friend bool operator==(const complex& lhs, const complex& rhs);
	friend bool operator!=(const complex& lhs, const complex& rhs);
};






#endif 

