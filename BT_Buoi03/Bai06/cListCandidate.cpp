


#include "cListCandidate.h"
#include <algorithm>

cListCandidate::cListCandidate(int a) : n(a) {}

void cListCandidate::nhap() {
	std::cout << "Nhap so sinh vien: ";
	std::cin >> n;
	while (n < 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> n;
	}
	for (int i = 0; i < n; i++) {
		cCandidate temp;
		temp.nhap();
		arr.push_back(temp);
	}
}

void cListCandidate::xuat() {
	for (int i = 0; i < n; i++) {
		arr[i].xuat();
	}
}

int cListCandidate::laysoluong() {
	return n;
}

void cListCandidate::svcotongdiemlonhon15() {
	bool cosv = false;
	for (int i = 0; i < n; i++) {
		if (arr[i].tongdiem() > 15) {
			arr[i].xuat();
			cosv = true;
		}
	}
	if (!cosv) {
		std::cout << std::endl <<  "Khong co sinh vien nao" << std::endl;
	}
}

cCandidate cListCandidate::svtongdiemcaonhat() {
	cCandidate svmax = arr[0];
	for (int i = 1; i < n; i++) {
		if (arr[i].tongdiem() >= svmax.tongdiem()) {
			svmax = arr[i];
		}
	}
	return svmax;
}

void cListCandidate::sapxepgiamtongdiem() {
	std::sort(arr.begin(), arr.end(), [](cCandidate a, cCandidate b){
		return a.tongdiem() > b.tongdiem();
	});
}