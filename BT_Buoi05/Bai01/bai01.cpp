


#include "DSChuyenXe.h"

using namespace std;

int main() {
	DSChuyenXe chuyenxe;
	chuyenxe.nhap();
	cout << endl;
	chuyenxe.xuat();
	cout << "Tong Doanh Thu: " << chuyenxe.tongdoanhthu() << endl;
	cout << "Tong Doanh Thu Noi Thanh: " << chuyenxe.doanhthunoi() << endl;
	cout << "Tong Doanh Thu Ngoai Thanh: " << chuyenxe.doanhthungoai() << endl;
	return 0;
}