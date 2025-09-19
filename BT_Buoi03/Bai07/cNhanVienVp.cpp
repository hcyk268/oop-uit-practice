


#include "cNhanVienVP.h"


cNhanVienVP::cNhanVienVP(std::string a, std::string b, std::string c, int d)
    : manv(a), hoten(b), ngaysinh(c), luong(d) {
}

std::string cNhanVienVP::laymanv() const { 
    return manv; 
}

std::string cNhanVienVP::layhoten() const { 
    return hoten; 
}

std::string cNhanVienVP::layngaysinh() const { 
    return ngaysinh; 
}

int cNhanVienVP::layluong() const { 
    return luong; 
}

void cNhanVienVP::thaydoimanv(std::string x) {
    manv = x; 
}

void cNhanVienVP::thaydoihoten(std::string x) { 
    hoten = x; 
}

void cNhanVienVP::thaydoingaysinh(std::string x) { 
    ngaysinh = x; 
}

void cNhanVienVP::thaydoiluong(int x) { 
    luong = x; 
}

void cNhanVienVP::nhap() {
    std::cout << std::endl;
    std::cout << "Nhap ma nhan vien: ";
    std::cin >> manv;
    std::cin.ignore();
    std::cout << "Nhap ho va ten: ";
    std::getline(std::cin, hoten);
    std::cout << "Nhap ngay sinh(d/m/y): ";
    std::getline(std::cin, ngaysinh);
    chuanhoangaysinh();
    std::cout << "Nhap luong: ";
    std::cin >> luong;
    while (luong < 0) {
        std::cout << "Luong khong the am, vui long nhap lai: ";
        std::cin >> luong;
    }
}

void cNhanVienVP::xuat() const {
    std::cout << "Ma NV: " << manv << ", Ho ten: " << hoten
        << ", Ngay sinh: " << ngaysinh << ", Luong: " << luong << std::endl;
}


void cNhanVienVP::chuanhoangaysinh() {
    if (ngaysinh[1] == '/') ngaysinh.insert(0, "0");
    if (ngaysinh[4] == '/') ngaysinh.insert(3, "0");
}