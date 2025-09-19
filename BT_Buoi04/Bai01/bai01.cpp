


#include "cSoPhuc.h"
#include <iomanip>

using namespace std;


int main() {
	cSoPhuc A, B;
	cout << "Nhap phan thuc va ao cua so phuc thu nhat: ";
	cin >> A;

	cout << "Nhap phan thuc va ao cua so phuc thu hai: ";
	cin >> B;

	cSoPhuc KQ;
	KQ = A + B;
	cout << "Tong hai so phuc: " << KQ << endl;

	KQ = A - B;
	cout << "Hieu hai so phuc: " << KQ << endl;

	KQ = A * B;
	cout << "Tich hai so phuc: " << KQ << endl;

	if (B.laythuc() * B.laythuc() + B.layao() * B.layao() != 0) {
		KQ = A / B;
		cout << fixed << setprecision(2) << "Thuong hai so phuc: " << KQ << endl;
	} else {
		cout << "Khong The Lay Thuong" << endl;
	}

	if (A == B) cout << "Hai so phuc bang nhau" << endl;

	if (A != B) cout << "Hai so phuc khong bang nhau" << endl;
	return 0;
}