


#include "STRING.h"

using namespace std;

int main() {
	STRING s;
	s.nhap();
	cout << "Do sai chuoi: " << s.dodai() << endl;
	s.hoa();
	cout << "Chuoi chuyen sang hoa: ";
	s.xuat();
	s.thuong();
	cout << "Chuoi chuyen sang thuong: ";
	s.xuat();
	s.noichuoi();
	cout << "Chuoi sau khi noi: ";
	s.xuat();
	s.daochuoi();
	cout << "Chuoi sau khi dao: ";
	s.xuat();
	return 0;
}