


#include "DSNhanVienCty.h"

using namespace std;

int main() {
	DSNhanVienCty nhanvien;
	cout << "Nhap Thong Tin Cua Nhan Vien" << endl;
	nhanvien.Nhap();

	nhanvien.TinhLuong();

	cout << "Danh Sach Thong Tin Nhan Vien" << endl;
	nhanvien.Xuat();
	cout << endl;

	cout << "Tong Luong Cong Ty Phai Tra Cho Nhan Vien: " << nhanvien.tongluongtatcanhanvien() << endl;
	return 0;
}