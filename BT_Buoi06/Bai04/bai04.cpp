

#include "DSNhanVien.h"

using namespace std;

int main() {
	DSNhanVien dsnv;

	cout << "Nhap Danh Sach Nhan Vien" << endl;
	dsnv.Nhap();
	cout << endl;

	cout << "Danh Sach Nhan Vien" << endl;
	dsnv.Xuat();
	cout << endl;

	cout << "Nhan Vien Co Luong Thap Hon Muc Luong Trung Binh" << endl;
	dsnv.XuatNhanVienLuongThapHonTB();
	cout << endl;

	cout << "Nhan Vien Co Luong Cao Nhat" << endl;
	dsnv.XuatNhanVienLuongCaoNhat();
	cout << endl;

	cout << "Nhan Vien Co Luong Thap Nhat" << endl;
	dsnv.XuatNhanVienLuongThapNhat();
	cout << endl;

	cout << "Lap Trinh Vien Co Luong Cao Nhat" << endl;
	dsnv.XuatLapTrinhVienLuongCaoNhat();
	cout << endl;

	cout << "Kiem Chung Vien Co Luong Thap Nhat" << endl;
	dsnv.XuatKiemChungVienLuongThapNhat();
	cout << endl;

	return 0;
}
