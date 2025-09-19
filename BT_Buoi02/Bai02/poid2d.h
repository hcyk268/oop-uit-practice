#pragma once

#include <iostream>

class Point2d {
private:
	float t;
	float h;
public:
	Point2d(float a = 0.0, float b = 0.0);
	float geth();
	float gett();
	void seth(float a);
	void sett(float a);
	void input();
	void print();
	void move();
};

