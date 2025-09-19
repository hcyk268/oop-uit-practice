

#include "cTime.h"

using namespace std;

void menu() {
	cout << endl;
	cout << "Co Cac Lua Chon Sau" << endl;
	cout << "1. Tang 1 giay" << endl;
	cout << "2. Giam 1 giay" << endl;
	cout << "3. Tang nhieu giay" << endl;
	cout << "4. Giam nhieu giay" << endl;
	cout << "5. Thoat" << endl;
}

int main() {
	cTime tg;
	cout << "Nhap vao gio, phut va giay: ";
	cin >> tg;
	tg.hienthidongho();
	
	int op = 0;
	while (true) {
		menu();
		cout << "Nhap lua chon: ";
		cin >> op;
		while (op < 1 || op > 5) {
			cout << "Khong hop le, vui long nhap lai: ";
			cin >> op;
		}
		if (op == 5) break;
		if (op == 1) {
			tg++;
			cout << "Sau khi tang 1 giay: " << tg << endl;
		}
		if (op == 2) {
			tg--;
			cout << "Sau khi giam 1 giay: " << tg << endl;
		}
		if (op == 3) {
			int x;
			cout << "Nhap so giay muon tang: ";
			cin >> x;
			while (x < 0) {
				cout << "Khong hop le, vui long nhap lai: ";
				cin >> x;
			}
			tg = tg + x;
			cout << "Sau khi tang " << x << " giay: " << tg << endl;
		}
		if (op == 4) {
			int x;
			cout << "Nhap so giay muon giam: ";
			cin >> x;
			while (x < 0) {
				cout << "Khong hop le, vui long nhap lai: ";
				cin >> x;
			}
			tg = tg - x;
			cout << "Sau khi giam " << x << " giay: " << tg << endl;
		}
	}
	return 0;
}