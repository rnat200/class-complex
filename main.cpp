#include "complex.h"

int main() {
	try{
		complex c{ 1,-2 };
		std::cout << c/0.1;
	}
	catch (std::exception &e) {
		std::cerr << e.what();
	}

	return 0;
}