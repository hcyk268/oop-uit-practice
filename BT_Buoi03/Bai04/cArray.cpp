


#include "cArray.h"

cArray::cArray() {
	int n;
	std::cout << "Nhap n: ";
	std::cin >> n;
	while (n <= 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		std::cin >> n;
	}
	srand(time(0));
	for (int i = 0; i < n; i++) {
		arr.push_back(rand() % 100);
	}
}

void cArray::xuat() {
	for (int i = 0; i < arr.size(); i++) {
		std::cout << arr[i] << " ";
	}
}

int cArray::demx(int x) {
	int dem = 0;
	for (int i = 0; i < arr.size(); i++) {
		if (arr[i] == x) {
			dem++;
		}
	}
	return dem;
}

bool cArray::kiemtramangtang() {
	for (int i = 1; i < arr.size(); i++) {
		if (arr[i] <= arr[i - 1]) {
			return false;
		}
	}
	return true;
}

int cArray::findminle() {
	int k = 2; 
	bool check = false;
	for (int i = 0; i < arr.size(); i++) {
		if (arr[i] % 2 != 0 && !check) {
			k = arr[i];
			check = true;
			continue;
		}
		if (arr[i] % 2 != 0 && arr[i] < k) {
			k = arr[i];
		}
	}
	return k; //tra ve 2 khi khong co so le
}

int cArray::sntmax() {
	int k = -1;
	for (int i = 0; i < arr.size(); i++) {
		bool check = true;
		for (int j = 2; j <= sqrt(arr[i]); j++) {
			if (arr[i] % j == 0) {
				check = false;
				break;
			}
		}
		if (arr[i] > k && check) {
			k = arr[i];
		}
	}
	return k;
}

void q_s(std::vector<int> &arr, int l, int r) {
	if (l >= r) return;
	int pivot = arr[(l + r) / 2];
	int i = l;
	int j = r;
	while (i <= j) {
		while (arr[i] < pivot) i++;
		while (arr[j] > pivot) j--;
		if (i <= j) {
			std::swap(arr[i], arr[j]);
			i++; j--;
		}
	}
	q_s(arr, l, j);
	q_s(arr, i, r);
}

void vip_s(std::vector<int>& arr) {
	for (int i = 0; i < arr.size(); i++) {
		int maxpos = i;
		for (int j = i + 1; j < arr.size(); j++) {
			if (arr[j] > arr[maxpos]) {
				maxpos = j;
			}
		}
		std::swap(arr[i], arr[maxpos]);
	}
}

void cArray::sapxeptang() {
	q_s(arr, 0, arr.size() - 1);
}

void cArray::sapxepgiam() {
	vip_s(arr);
}