

#include "DSNhanVienCty.h"
#include <sstream>

DSNhanVienCty::DSNhanVienCty(int a) : nhanviencty(a) {}

void DSNhanVienCty::Nhap() {
	int sl;
	std::cout << "Nhap So Luong Nhan Vien: ";
	std::cin >> sl;
	nhanviencty.resize(sl, nullptr);
	for (int i = 0; i < sl; i++) {
		std::cout << "Nhap Vao Thong Tin Nhan Vien Thu " << i + 1 << std::endl;
		std::cout << "Nhap Vi Tri Cua Nhan Vien(VANPHONG, SANXUAT); ";
		std::string vitri;
		std::cin >> vitri;
		while (vitri != "VANPHONG" && vitri != "SANXUAT") {
			std::cout << "Khong hop le, vui long nhap lai: ";
			std::cin >> vitri;
		}
		if (vitri == "VANPHONG") {
			nhanviencty[i] = new NhanVienVanPhong;
		} else {
			nhanviencty[i] = new NhanVienSanXuat;
		}
		nhanviencty[i]->Nhap();
	}
}

void DSNhanVienCty::Xuat() {
	for (int i = 0; i < nhanviencty.size(); i++) {
		nhanviencty[i]->Xuat();
		std::cout << std::endl;
	}
}

void DSNhanVienCty::TinhLuong() {
	for (int i = 0; i < nhanviencty.size(); i++) {
		nhanviencty[i]->Tinhluong();
	}
}

long DSNhanVienCty::tongluongtatcanhanvien() {
	long sum = 0;
	for (int i = 0; i < nhanviencty.size(); i++) {
		sum += nhanviencty[i]->layluong();
	}
	return sum;
}

NhanVienSanXuat* DSNhanVienCty::nhanviensanxuatluongthapnhat() {
	NhanVienSanXuat* minsx = nullptr;
	for (int i = 0; i < nhanviencty.size(); i++) {
		if (nhanviencty[i]->vitrilamviecnhanvien() == "SANXUAT") {
			if (!minsx) {
				minsx = (NhanVienSanXuat*)nhanviencty[i];
				continue;
			}
			if (minsx->layluong() > nhanviencty[i]->layluong()) {
				minsx = (NhanVienSanXuat*)nhanviencty[i];
			}
		}
	}
	return minsx;
}

int sosanhtuoi(std::string s1, std::string s2) {
	int ng1, t1, n1, ng2, t2, n2;
	char c1, c2;
	std::istringstream iss1(s1);
	std::istringstream iss2(s2);
	iss1 >> ng1 >> c1 >> t1 >> c2 >> n1;
	iss2 >> ng2 >> c1 >> t2 >> c2 >> n2;
	if (n2 > n1) return 1;
	else if (n2 < n1) return -1;
	else {
		if (t2 > t1) return 1;
		else if (t2 < t1) return -1;
		else {
			if (ng2 > ng1) return 1;
			else if (ng2 < ng1) return -1;
			else return 0;
		}
	}
}

NhanVienVanPhong* DSNhanVienCty::nhanvienvanphongcaotuoinhat() {
	NhanVienVanPhong* maxtuoi = nullptr;
	for (int i = 0; i < nhanviencty.size(); i++) {
		if (nhanviencty[i]->vitrilamviecnhanvien() == "VANPHONG") {
			if (!maxtuoi) {
				maxtuoi = (NhanVienVanPhong*)nhanviencty[i];
			} else {
				if (sosanhtuoi(nhanviencty[i]->layngaysinh(), maxtuoi->layngaysinh()) == 1) {
					maxtuoi = (NhanVienVanPhong*)nhanviencty[i];
				}
			}
		}
	}
	return maxtuoi;
}