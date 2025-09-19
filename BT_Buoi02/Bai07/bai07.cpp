

#include "vehicle.h"


using namespace std;

int main() {
	vehicle xe1("Nguyen Chi Teo", "Mercedes", 1000000000, 2000);
	vehicle xe2("Tran Be Mam", "Vinfast", 700000000, 1000);
	vehicle xe3;
	xe3.input();
	xe1.print();
	xe2.print();
	xe3.print();
	return 0;
}