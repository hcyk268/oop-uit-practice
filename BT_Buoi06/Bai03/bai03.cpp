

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

	SinhVienDaiHoc* svdhcodiemmax = svuit.SVDHCoDiemCaoNhat();
	if (svdhcodiemmax) {
		cout << "Sinh Vien Dai Hoc Co Diem Trung Binh Cao Nhat" << endl;
		svdhcodiemmax->Xuat();
		cout << endl;
	}

	SinhVienCaoDang* svcdcodiemmax = svuit.SVCDCoDiemCaoNhat();
	if (svcdcodiemmax) {
		cout << "Sinh Vien Cao Dang Co Diem Trung Binh Cao Nhat" << endl;
		svcdcodiemmax->Xuat();
		cout << endl;
	}
	
	cout << "So Luong Sinh Vien Cao Dang Khong Du Dieu Kien Tot Nghiep: " << svuit.soluongsvcdkhongdudktn() << endl;
	cout << "So Luong Sinh Vien Dai Hoc Khong Du Dieu Kien Tot Nghiep: " << svuit.soluongsvdhkhongdudktn() << endl;
	return 0;
}

