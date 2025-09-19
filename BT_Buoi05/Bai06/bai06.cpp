


#include "DSSinhVien.h"

using namespace std;

int main() {
	DSSinhVien svuit;
	
	cout << "Nhap Thong Tin Sinh Vien" << endl;
	svuit.Nhap();
	cout << endl;

	cout << "Danh Sach Sinh Vien" << endl;
	svuit.Xuat();
	cout << endl;

	cout << "Danh Sach Sinh Vien Du Dieu Kien Tot Nghiep" << endl;
	svuit.XuatCacSinhVienDuDieuKienTN();
	cout << endl;

	cout << "Danh Sach Sinh Vien Khong Du Dieu Kien Tot Nghiep" << endl;
	svuit.XuatCacSinhVienKhongDuDieuKienTN();
	cout << endl;

	SinhVienDaiHoc svcodiemmax = svuit.SVDHCoDiemCaoNhat();
	cout << "Sinh Vien Dai Hoc Co Diem Trung Binh Cao Nhat" << endl;
	svcodiemmax.Xuat();
	cout << endl;

	return 0;
}

