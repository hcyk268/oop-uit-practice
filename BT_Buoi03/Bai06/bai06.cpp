

#include "cListCandidate.h"

using namespace std;

int main() {
	cListCandidate svcnpm;

	cout << "NHAP VAO THONG TIN SINH VIEN" << endl;
	svcnpm.nhap();
	if (svcnpm.laysoluong() == 0) return 0;
	
	cout << endl << "SINH VIEN CO TONG DIEM LON HON 15";
	svcnpm.svcotongdiemlonhon15();

	cout << endl << "SINH VIEN CO TONG DIEM CAO NHAT";
	svcnpm.svtongdiemcaonhat().xuat();

	cout << endl << "SINH VIEN CO TONG DIEM GIAM DAN";
	svcnpm.sapxepgiamtongdiem();
	svcnpm.xuat();

	return 0;
}