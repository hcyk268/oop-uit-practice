#include "vehicle.h"



vehicle::vehicle(std::string a, std::string b, long long c, float d) {
	owner = a;
	branch = b;
	value = c;
	cc = d;
}


void vehicle::input() {
	std::cout << "Nhap thong tin " << std::endl;
	std::cout << "Ten chu xe: ";
	getline(std::cin, owner);
	std::cout << "Loai xe: ";
	getline(std::cin, branch);
	std::cout << "Gia tri xe: ";
	std::cin >> value;
	std::cout << "Dung tich: ";
	std::cin >> cc;
}

void vehicle::print() {
	std::cout << std::endl;
	std::cout << "Chu xe: " << owner << std::endl;
	std::cout << "Loai xe: " << branch << std::endl;
	std::cout << "Gia tri xe: " << value << " VND" << std::endl;
	std::cout << "Dung tich xylanh: " << cc << " cc" << std::endl;
	std::cout << "Thue truoc ba: " << tax() << " VND" << std::endl;
}

long long vehicle::tax() {
	if (cc < 100) 
		return value / 100 ;
	else if (cc < 200) 
		return value * 3 / 100;
	else 
		return value * 5 / 100;
}

