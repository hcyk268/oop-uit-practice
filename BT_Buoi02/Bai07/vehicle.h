#pragma once

#include <iostream>
#include <string>

class vehicle
{
private:
	std::string owner, branch;
	long long value;
	float cc;
public:
	vehicle(std::string a = "", std::string b = "", long long c = 0, float d = 0.0);
	void input();
	void print();
	long long tax();
};

