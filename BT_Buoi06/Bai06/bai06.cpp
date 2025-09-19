



#include "KhachHang.h"
#include "KHBinhThuong.h"
#include "KHThanThiet.h"
#include "KHDacBiet.h"
#include <fstream>
#include <sstream>
#include <vector>
#include <iomanip>

using namespace std;

int main() {
	ifstream filein("XYZ.INP");
	if (!filein) {
		cout << "Khong Doc File Duoc" << endl;
		return 0;
	}

	int x, y, z;

	string line;
	getline(filein, line);
	stringstream ss(line);
	ss >> x >> y >> z;

	vector<KhachHang*> dskhachhang(x + y + z, nullptr);
	for (int i = 0; i < x; i++) {
		string tkh;
		int slh;
		double dgh;
		//LayTen
		getline(filein, line); tkh = line;
		//LaySoLuongHang
		getline(filein, line); slh = std::stoi(line);
		//LayDonGiaHang
		getline(filein, line); dgh = stod(line);
		dskhachhang[i] = new KHBinhThuong(tkh, slh, dgh);
	}
	for (int i = x; i < x + y; i++) {
		string tkh;
		int slh, sntt;
		double dgh;
		//LayTen
		getline(filein, line); tkh = line;
		//LaySoLuongHang
		getline(filein, line); slh = std::stoi(line);
		//LayDonGiaHang
		getline(filein, line); dgh = stod(line);
		//LaySoNamThanThiet
		getline(filein, line); sntt = stoi(line);
		dskhachhang[i] = new KHThanThiet(tkh, slh, dgh, sntt);
	}
	for (int i = x + y; i < x + y + z; i++) {
		string tkh;
		int slh;
		double dgh;
		//LayTen
		getline(filein, line); tkh = line;
		//LaySoLuongHang
		getline(filein, line); slh = std::stoi(line);
		//LayDonGiaHang
		getline(filein, line); dgh = stod(line);
		dskhachhang[i] = new KHDacBiet(tkh, slh, dgh);
	}
	filein.close();

	double tongtienctythuduoc = 0;
	ofstream fileout("XYZ.OUT");
	if (!fileout) {
		cout << "Khong Ghi Duoc File" << endl;
		return 0;
	}
	for (int i = 0; i < dskhachhang.size(); i++) {
		tongtienctythuduoc += dskhachhang[i]->sotienphaitra();
		fileout << dskhachhang[i]->laytenkhachhang() << endl;
		fileout << fixed << setprecision(2) << dskhachhang[i]->sotienphaitra() << endl;
	}
	fileout << "Tong So Tien Cong Ty Thu Duoc: " << fixed << setprecision(2) << tongtienctythuduoc << endl;
	fileout.close();

	cout << "Da Tinh Toan Xong, Mo File XYZ.OUT De Xem" << endl;
	return 0;
}