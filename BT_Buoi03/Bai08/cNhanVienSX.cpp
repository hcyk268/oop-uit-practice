

#include "cNhanVienSX.h"


cNhanVienSX::cNhanVienSX(std::string a, std::string b, std::string c, int d, int e)
    : manv(a), hoten(b), ngaysinh(c), sosanpham(d), dongiasanpham(e) {
    luong = sosanpham * dongiasanpham;
}

std::string cNhanVienSX::laymanv() const {
    return manv;
}

std::string cNhanVienSX::layhoten() const {
    return hoten;
}

std::string cNhanVienSX::layngaysinh() const {
    return ngaysinh;
}

int cNhanVienSX::layluong() const {
    return luong;
}

int cNhanVienSX::laysosanphamdagiacong() const {
    return sosanpham;
}

int cNhanVienSX::laydongiasanpham() const {
    return dongiasanpham;
}

void cNhanVienSX::thaydoimanv(std::string x) {
    manv = x;
}

void cNhanVienSX::thaydoihoten(std::string x) {
    hoten = x;
}

void cNhanVienSX::thaydoingaysinh(std::string x) {
    ngaysinh = x;
}

void cNhanVienSX::thaydoisosanpham(int x) {
    sosanpham = x;
    luong = sosanpham * dongiasanpham;
}

void cNhanVienSX::thaydoidongiasanpham(int x) {
    dongiasanpham = x;
    luong = sosanpham * dongiasanpham;
}

void cNhanVienSX::nhap() {
    std::cout << std::endl;
    std::cout << "Nhap ma nhan vien: ";
    std::cin >> manv;
    std::cin.ignore();
    std::cout << "Nhap ho va ten: ";
    std::getline(std::cin, hoten);
    std::cout << "Nhap ngay sinh(d/m/y): ";
    std::getline(std::cin, ngaysinh);
    chuanhoangaysinh();
    std::cout << "Nhap so san pham da gia cong: ";
    std::cin >> sosanpham;
    while (sosanpham < 0) {
        std::cout << "Khong hop le, nhap lai so san pham: ";
        std::cin >> sosanpham;
    }
    std::cout << "Nhap don gia san pham: ";
    std::cin >> dongiasanpham;
    while (dongiasanpham < 0) {
        std::cout << "Khong hop le, vui long nhap lai don gia: ";
        std::cin >> dongiasanpham;
    }
    luong = sosanpham * dongiasanpham;
}

void cNhanVienSX::xuat() const {
    std::cout << "Ma NV: " << manv << ", Ho ten: " << hoten
        << ", Ngay sinh: " << ngaysinh << ", Luong: " << luong 
        << ", So san pham gia cong: " << sosanpham << std::endl;
}

void cNhanVienSX::chuanhoangaysinh() {
    if (ngaysinh[1] == '/') ngaysinh.insert(0, "0");
    if (ngaysinh[4] == '/') ngaysinh.insert(3, "0");
}