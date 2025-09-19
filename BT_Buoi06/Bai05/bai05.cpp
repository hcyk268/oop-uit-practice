

#include "Bo.h"
#include "Cuu.h"
#include "De.h"

using namespace std;

int main() {
	srand(time(0));
	int slbo = 0, slcuu = 0, slde = 0;
	cout << "Nhap So Luong Bo Ban Dau: ";
	cin >> slbo;
	cout << "Nhap So Luong Cuu Ban Dau: ";
	cin >> slcuu;
	cout << "Nhap So Luong De Ban Dau: ";
	cin >> slde;
	Bo bo(slbo);
	Cuu cuu(slcuu);
	De de(slde);

	cout << "Khi Chu Vang Nha, Tat Ca Doi Thi Co Am Thanh" << endl;
	bo.TiengKeu();
	cuu.TiengKeu();
	de.TiengKeu();

	cout << "Sau Mot Mua Vu" << endl;
	bo.TinhToanSauMotVu();
	cuu.TinhToanSauMotVu();
	de.TinhToanSauMotVu();
	cout << "So Luong Bo: " << bo.laysoluong() << endl;
	cout << "So Luong Cuu: " << cuu.laysoluong() << endl;
	cout << "So Luong De: " << de.laysoluong() << endl;
	cout << "Tong San Luong Sua: " << bo.laysua() + cuu.laysua() + de.laysua() << " Lit" << endl;
	return 0;
}