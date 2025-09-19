


#include "DSNhanVienCty.h"

using namespace std;

int main() {
	DSNhanVienCty nhanvien;
	cout << "Nhap Thong Tin Cua Nhan Vien" << endl;
	nhanvien.Nhap();

	nhanvien.TinhLuong();

	cout << endl;
	cout << "Danh Sach Thong Tin Nhan Vien" << endl;
	nhanvien.Xuat();
	cout << endl;

	cout << "Tong Luong Cong Ty Phai Tra Cho Nhan Vien: " << nhanvien.tongluongtatcanhanvien() << endl;

	NhanVienSanXuat* minluongsx = nhanvien.nhanviensanxuatluongthapnhat();
	if (!minluongsx) {
		cout << "Khong Co Nhan Vien San Xuat Nao Luong Thap Nhat" << endl;
	} else {
		cout << "Nhan Vien San Xuat Co Luong Thap Nhat" << endl;
		minluongsx->Xuat();
		cout << endl;
	}

	NhanVienVanPhong* maxtuoivp = nhanvien.nhanvienvanphongcaotuoinhat();
	if (!maxtuoivp) {
		cout << "Khong Co Nhan Vien Van Phong Nao Co Tuoi Lon Nhat" << endl;
	} else {
		maxtuoivp->Xuat();
		cout << endl;
	}
	return 0;
}