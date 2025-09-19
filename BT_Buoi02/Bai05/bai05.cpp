

#include "dmy.h"

using namespace std;

int menu() {
	cout << endl << "CAC HANH DONG CO THE THUC HIEN DUOC" << endl;
	cout << "1. Thay doi ngay" << endl;
	cout << "2. Thay doi thang" << endl;
	cout << "3. Thay doi nam" << endl;
	cout << "4. Xem ngay" << endl;
	cout << "5. Xem thang" << endl;
	cout << "6. Xem nam" << endl;
	cout << "7. Tang ngay" << endl;
	cout << "8. Tang thang" << endl;
	cout << "9. Tang nam" << endl;
	cout << "10. Xem thu" << endl;
	cout << "11. Kiem tra nam nhuan" << endl;
	cout << "12. Thoat chuong trinh" << endl;
	cout << "Nhap lua chon: ";
	int x; cin >> x;
	if (x >= 1 && x <= 12) {
		return x;
	} else {
		cout << endl << "Khong hop le, vui long nhap lai" << endl;
		return menu();
	}
}

int main() {
	dmy hai;
	hai.nhap();
	cout << "Ngay thang nam vua nhap: ";
	hai.xuat();
	while (true) {
		int op = menu();
		if (op == 12) break;
		switch (op) {
			int x;
		case 1:
			cout << "Nhap ngay thay doi: ";
			cin >> x;
			while (x <= 0 || x > hai.totaldom()) {
				cout << "Khong hop le, vui long nhap lai: ";
				cin >> x;
			}
			hai.setd(x);
			cout << "Ngay thang nam sau khi thay doi: ";
			hai.xuat();
			break;
		case 2: 
			cout << "Nhap thang thay doi: ";
			cin >> x;
			while (x <= 0 || x > 12) {
				cout << "Khong hop le, vui long nhap lai: ";
				cin >> x;
			}
			hai.setm(x);
			cout << "Ngay thang nam sau khi thay doi: ";
			hai.xuat();
			break;
		case 3:
			cout << "Nhap nam thay doi: ";
			cin >> x;
			hai.sety(x);
			cout << "Ngay thang nam sau khi thay doi: ";
			hai.xuat();
			break;
		case 4:
			cout << "Ngay hien tai: " << hai.getd() << endl;
			break;
		case 5:
			cout << "Thang hien tai: " << hai.getm() << endl;
			break;
		case 6:
			cout << "Nam hien tai: " << hai.gety() << endl;
			break;
		case 7:
			cout << "Nhap so ngay muon tang: ";
			cin >> x;
			hai.upd(x);
			cout << "Ngay thang nam sau khi thay doi: ";
			hai.xuat();
			break;
		case 8:
			cout << "Nhap so thang muon tang: ";
			cin >> x;
			hai.upm(x);
			cout << "Ngay thang nam sau khi thay doi: ";
			hai.xuat();
			break;
		case 9:
			cout << "Nhap so nam muon tang: ";
			cin >> x;
			hai.upy(x);
			cout << "Ngay thang nam sau khi thay doi: ";
			hai.xuat();
			break;
		case 10:
			switch (hai.getthu()) {
			case 2:
				cout << "Thu Hai" << endl;
				break;
			case 3:
				cout << "Thu Ba" << endl;
				break;
			case 4:
				cout << "Thu Tu" << endl;
				break;
			case 5:
				cout << "Thu Nam" << endl;
				break;
			case 6:
				cout << "Thu Sau" << endl;
				break;
			case 7:
				cout << "Thu Bay" << endl;
				break;
			default:
				cout << "Chu Nhat" << endl;
			}
			break;
		case 11:
			if (hai.checky()) {
				cout << "Nam " << hai.gety() << " la nam nhuan" << endl;
			}
			else {
				cout << "Nam " << hai.gety() << " la nam khong nhuan" << endl;
			}
			break;
		default:
			break;
		}
	}
	return 0;
}