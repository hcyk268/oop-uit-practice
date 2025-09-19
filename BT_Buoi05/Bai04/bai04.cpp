


#include "DSBatDongSan.h"

using namespace std;

int main() {
	DSBatDongSan batdongsan;
	batdongsan.Nhap();

	cout << endl;
	cout << "So Luong Giao Dich Dat: " << batdongsan.laysoluongdat() << endl;
	cout << "So Luong Giao Dich Nha Pho: " << batdongsan.laysoluongnhapho() << endl;
	cout << "So Luong Giao Dich Can Ho Chung Cu: " << batdongsan.laysoluongchungcu() << endl;

	cout << "Trung Binh Thanh Tien Giao Dich Can Ho Chung Cu: " 
		<< batdongsan.tongthanhtienchungcu() / batdongsan.laysoluongchungcu() << endl;

	cout << "Giao Dich Nha Pho Co Gia Tri Cao Nhat" << endl;
	batdongsan.gdmaxnhapho().Xuat();
	cout << endl;

	cout << "Cac Giao Dich Cua Thang 12 Nam 2024" << endl;
	batdongsan.XuatGiaoDichTheoThangNam(12, 2024);
	return 0;
}