


#include "poid2d.h"

using namespace std;

int main() {
	Point2d A;
	A.input();
	cout << "Diem vua nhap: "; A.print();
	cout << "Nhap hoanh do muon thay doi: ";
	float temp; 
	cin >> temp;
	A.seth(temp);
	cout << "Nhap tung do muon thay doi: ";
	cin >> temp;
	A.sett(temp);
	cout << "Diem sau khi thay doi: "; A.print();
	A.move();
	cout << "Hoanh do sau khi tinh tien: " << A.geth() << endl;
	cout << "Tung do sau khi tinh tien: " << A.gett() << endl;
	return 0;
}