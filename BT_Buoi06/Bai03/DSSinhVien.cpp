


#include "DSSinhVien.h"


DSSinhVien::DSSinhVien(int a) : dssinhvien(a, nullptr) {}

void DSSinhVien::Nhap() {
	int slsv;
	std::cout << "Nhap So Luong Sinh Vien: ";
	std::cin >> slsv;
	while (slsv <= 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> slsv;
	}
	dssinhvien.resize(slsv, nullptr);
	for (int i = 0; i < slsv; i++) {
		std::string hdt;
		std::cout << "Nhap Thong Tin Sinh Vien Thu " << i + 1 << std::endl;
		std::cout << "Nhap He Dao Tao Cua Sinh Vien(DAIHOC, CAODANG): ";
		std::cin >> hdt;
		while (hdt != "DAIHOC" && hdt != "CAODANG") {
			std::cout << "Khong hop le, vui long nhap lai: ";
			std::cin >> hdt;
		}
		if (hdt == "DAIHOC") dssinhvien[i] = new SinhVienDaiHoc;
		else dssinhvien[i] = new SinhVienCaoDang;
		dssinhvien[i]->Nhap();
	}
}

void DSSinhVien::Xuat() {
	for (int i = 0; i < dssinhvien.size(); i++) {
		dssinhvien[i]->Xuat();
		std::cout << std::endl;
	}
}

void DSSinhVien::XuatCacSinhVienDuDieuKienTN() {
	bool check = true;
	for (int i = 0; i < dssinhvien.size(); i++) {
		if (dssinhvien[i]->DuDieuKienTotNghiep()) {
			dssinhvien[i]->Xuat();
			std::cout << std::endl;
			check = false;
		}
	}
	if (check) std::cout << "Khong Co Sinh Vien Nao Du Dieu Kien Tot Nghiep" << std::endl;
}

void DSSinhVien::XuatCacSinhVienKhongDuDieuKienTN() {
	bool check = true;
	for (int i = 0; i < dssinhvien.size(); i++) {
		if (!dssinhvien[i]->DuDieuKienTotNghiep()) {
			dssinhvien[i]->Xuat();
			std::cout << std::endl;
			check = false;
		}
	}
	if (check) std::cout << "Khong Co Sinh Vien Nao Khong Du Dieu Kien Tot Nghiep" << std::endl;
}

SinhVienDaiHoc* DSSinhVien::SVDHCoDiemCaoNhat() {
	SinhVienDaiHoc* maxsvdh = nullptr;
	for (int i = 1; i < dssinhvien.size(); i++) {
		if (dssinhvien[i]->hedaotao() == "DAIHOC") {
			if (!maxsvdh || maxsvdh->laydiemtrungbinh() < dssinhvien[i]->laydiemtrungbinh()) {
				maxsvdh = (SinhVienDaiHoc*)dssinhvien[i];
			}
		}
	}
	return maxsvdh;
}

SinhVienCaoDang* DSSinhVien::SVCDCoDiemCaoNhat() {
	SinhVienCaoDang* maxsvdh = nullptr;
	for (int i = 1; i < dssinhvien.size(); i++) {
		if (dssinhvien[i]->hedaotao() == "CAODANG") {
			if (!maxsvdh || maxsvdh->laydiemtrungbinh() < dssinhvien[i]->laydiemtrungbinh()) {
				maxsvdh = (SinhVienCaoDang*)dssinhvien[i];
			}
		}
	}
	return maxsvdh;
}

int DSSinhVien::soluongsvcdkhongdudktn() {
	int cnt = 0;
	for (int i = 0; i < dssinhvien.size(); i++) {
		if (dssinhvien[i]->hedaotao() == "CAODANG"
			&& !dssinhvien[i]->DuDieuKienTotNghiep()) cnt++;
	}
	return cnt;
}

int DSSinhVien::soluongsvdhkhongdudktn() {
	int cnt = 0;
	for (int i = 0; i < dssinhvien.size(); i++) {
		if (dssinhvien[i]->hedaotao() == "DAIHOC"
			&& !dssinhvien[i]->DuDieuKienTotNghiep()) cnt++;
	}
	return cnt;
}