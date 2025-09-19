#include "STRING.h"


STRING::STRING() {
	s = new char[1000];
}

STRING::STRING(const STRING& a) {
	this->s = a.s;
}

STRING::~STRING() {
	delete[] s;
}


void STRING::nhap() {
	std::cout << "Nhap chuoi: ";
	std::cin.getline(s, 1000);
}


void STRING::xuat() {
	int i = 0;
	while (s[i] != '\0') {
		std::cout << s[i];
		i++;
	}
	std::cout << std::endl;
}

int STRING::dodai() {
	int cnt = 0;
	int i = 0;
	while (s[i] != '\0') {
		cnt++;
		i++;
	}
	return cnt;
}

void STRING::noichuoi() {
	char* sn = new char[1000];
	std::cout << "Nhap chuoi muon noi vao chuoi ban dau: ";
	std::cin.getline(sn, 1000);
	int index = dodai();
	int i = 0;
	while (sn[i] != '\0') {
		s[index] = sn[i];
		index++;
		i++;
	}
	s[index] = '\0';
}

void STRING::daochuoi() {
	int dd = dodai();
	for (int i = 0; i <= dd / 2; i++) {
		std::swap(s[i], s[dd - i - 1]);
	}
}

void STRING::hoa() {
	int i = 0;
	while (s[i] != '\0') {
		if (s[i] >= 'a' && s[i] <= 'z') {
			s[i] -= 32;
		}
		i++;
	}
}

void STRING::thuong() {
	int i = 0;
	while (s[i] != '\0') {
		if (s[i] >= 'A' && s[i] <= 'Z') {
			s[i] += 32;
		}
		i++;
	}
}



