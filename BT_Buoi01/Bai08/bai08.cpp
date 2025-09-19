

#include <iostream>
using namespace std;

int zeller(int d, int m, int y) {
    if (m < 3) {
        m += 12;
        y -= 1;
    }
    int K = y % 100;
    int J = y / 100;
    int zel = (d + (13 * (m + 1)) / 5 + K + (K / 4) + (J / 4) + (5 * J)) % 7;
    return zel;
}

int main() {
    int day, month, year;
    cout << "Nhap ngay: "; cin >> day;
    cout << "Nhap thang: "; cin >> month;
    cout << "Nhap nam: "; cin >> year;
    switch(zeller(day, month, year)) {
        case 0:
            cout << "Thu Bay";
            break;
        case 1:
            cout << "Chu Nhat";
            break;
        case 2:
            cout << "Thu Hai";
            break;
        case 3:
            cout << "Thu Ba";
            break;
        case 4:
            cout << "Thu Tu";
            break;
        case 5:
            cout << "Thu Nam";
            break;
        case 6:
            cout << "Thu Sau";
            break;
        default:
            cout << "Khong hop le";
    }
    return 0;
}
