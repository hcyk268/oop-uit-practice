

#include "cTamGiac.h"

using namespace std;

float nhaptile(string loaitile) {
    float tl;
    cout << "Nhap ti le muon " << loaitile << " bao nhieu lan : ";
    cin >> tl;
    while (tl <= 0) {
        cout << "Ti le khong the nho hon bang 0, vui long nhap lai: ";
        cin >> tl;
    }
    return tl;
}

int main() {
    cTamGiac tg;
    tg.nhap();
    tg.xuat();
    tg.kiemtraloaitamgiac();

    cout << "Chu vi tam giac: " << tg.chuvi() << endl;
    cout << "Dien tich tam giac: " << tg.dientich() << endl;

    double dx, dy;
    cout << "Nhap khoang tinh tien theo chieu ngang va doc: ";
    cin >> dx >> dy;
    tg.tinhtien(dx, dy);
    cout << "Sau khi tinh tien. ";
    tg.xuat();

    float goc;
    cout << "Nhap goc quay(do): ";
    cin >> goc;
    tg.quay(goc);
    cout << "Sau khi quay. ";
    tg.xuat();

    float tl;
    tl = nhaptile("phong to");
    tg.phongto(tl);
    cout << "Sau khi phong to. ";
    tg.xuat();
    tl = nhaptile("thu nho");
    tg.thunho(tl);
    cout << "Sau khi thu nho. ";
    tg.xuat();

    return 0;
}