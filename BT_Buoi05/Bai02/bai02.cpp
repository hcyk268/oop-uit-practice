


#include "DSSachThuVien.h"
#include <vector>

using namespace std;

int main() {
	DSSachThuVien sachthuvien;
	sachthuvien.Nhap();
	cout << endl;
	sachthuvien.Xuat();

	cout << "Tong Thanh Tien Sach Giao Khoa: " << sachthuvien.tongthanhtiensachgiaokhoa() << endl;
	cout << "Tong Thanh Tien Sach Tham Khao: " << sachthuvien.tongthanhtiensachthamkhao() << endl;

	cout << "Trung Binh Gia Cua Sach Tham Khao: " << sachthuvien.tongthanhtiensachthamkhao() / sachthuvien.laysoluongstk() << endl;

	string nxb;
	cin.ignore();
	cout << "Nhap Nha Xuat Ban: ";
	getline(cin, nxb);
	cout << "Danh Sach Sach Giao Khoa Co Nha Xuat Ban " << nxb << endl;
	sachthuvien.laysgktheonhaxuatban(nxb);
	return 0;
}