

#include "complex.h"

using namespace std;

int main() {
	Complex s1, s2;
	s1.input();
	s2.input();
	cout << "Hai so phuc la: "; 
	s1.print(); cout << "va "; s2.print(); cout << endl;
	cout << "Tong: " << s1 + s2 << endl;
	cout << "Hieu: " << s1 - s2 << endl;
	cout << "Tich: " << s1 * s2 << endl;
	cout << "Thuong: " << s1 / s2 << endl;
	return 0;
}