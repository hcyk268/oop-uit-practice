

#include "DaThuc.h"

DaThuc::DaThuc(std::vector<DonThuc> v) : dathuc(v) {}

double DaThuc::laygiatrifx(double k) const {
	double fx = 0.0;
	for (DonThuc x : dathuc) {
		fx += x.giatridonthuc(k);
	}
	return fx;
}

std::istream& operator >> (std::istream& is, DaThuc& dt) {
	std::cout << "Nhap so luong don thuc: ";
	int n;
	is >> n;
	while (n < 0) {
		std::cout << "Khong hop le, vui long nhap lai: ";
		is >> n;
	}
	for (int i = 0; i < n; i++) {
		double hs;
		int sm;
		std::cout << "Nhap he so va so mu cua don thuc " << i + 1 << ": ";
		is >> hs >> sm;
		bool check = true;
		for (DonThuc& x : dt.dathuc) {
			if (x.laysomu() == sm) {
				x.tanggiamheso(hs);
				check = false;
				break;
			}
		}
		if (check) dt.dathuc.push_back(DonThuc(hs, sm));
	}
	return is;
}

std::ostream& operator << (std::ostream& os, DaThuc dt) {
	std::sort(dt.dathuc.begin(), dt.dathuc.end(), [](DonThuc a, DonThuc b) {
		return a.laysomu() > b.laysomu();
	});
	bool first = true;
	for (int i = 0; i < dt.dathuc.size(); i++) {
		if (dt.dathuc[i].layheso() == 0) continue;
		if (!first && dt.dathuc[i].layheso() > 0) {
			os << "+";
		}
		if (dt.dathuc[i].laysomu() == 0) {
			os << dt.dathuc[i].layheso();
		} else {
			if (dt.dathuc[i].layheso() == 1) os << "x";
			else if (dt.dathuc[i].layheso() == -1) os << "-x";
			else os << dt.dathuc[i].layheso() << "x";
			if (dt.dathuc[i].laysomu() != 1) os << "^" << dt.dathuc[i].laysomu();
		}
		first = false;
	}
	if (first) {
		return os << "0";
	}
	return os;
}

DaThuc operator + (DaThuc dt1, DaThuc dt2) {
	std::sort(dt1.dathuc.begin(), dt1.dathuc.end(), [](DonThuc a, DonThuc b) {
		return a.laysomu() > b.laysomu();
	});
	std::sort(dt2.dathuc.begin(), dt2.dathuc.end(), [](DonThuc a, DonThuc b) {
		return a.laysomu() > b.laysomu();
	});
	std::vector<DonThuc> dathucmoi;
	int i = 0, j = 0;
	while (i < dt1.dathuc.size() && j < dt2.dathuc.size()) {
		if (dt1.dathuc[i].laysomu() == dt2.dathuc[j].laysomu()) {
			double hesomoi = dt1.dathuc[i].layheso() + dt2.dathuc[j].layheso();
			if (hesomoi != 0)
				dathucmoi.push_back(DonThuc(hesomoi, dt1.dathuc[i].laysomu()));
			i++; j++;
		} else if (dt1.dathuc[i].laysomu() > dt2.dathuc[j].laysomu()) {
			dathucmoi.push_back(dt1.dathuc[i]);
			i++;
		} else {
			dathucmoi.push_back(dt2.dathuc[j]);
			j++;
		}
	}
	while (i < dt1.dathuc.size()) {
		dathucmoi.push_back(dt1.dathuc[i]);
		i++;
	}
	while (j < dt2.dathuc.size()) {
		dathucmoi.push_back(dt2.dathuc[j]);
		j++;
	}
	return DaThuc(dathucmoi);
}

DaThuc operator - (DaThuc dt1, DaThuc dt2) {
	std::sort(dt1.dathuc.begin(), dt1.dathuc.end(), [](DonThuc a, DonThuc b) {
		return a.laysomu() > b.laysomu();
		});
	std::sort(dt2.dathuc.begin(), dt2.dathuc.end(), [](DonThuc a, DonThuc b) {
		return a.laysomu() > b.laysomu();
		});
	std::vector<DonThuc> dathucmoi;
	int i = 0, j = 0;
	while (i < dt1.dathuc.size() && j < dt2.dathuc.size()) {
		if (dt1.dathuc[i].laysomu() == dt2.dathuc[j].laysomu()) {
			double hesomoi = dt1.dathuc[i].layheso() - dt2.dathuc[j].layheso();
			if (hesomoi != 0)
				dathucmoi.push_back(DonThuc(hesomoi, dt1.dathuc[i].laysomu()));
			i++; j++;
		}
		else if (dt1.dathuc[i].laysomu() > dt2.dathuc[j].laysomu()) {
			dathucmoi.push_back(dt1.dathuc[i]);
			i++;
		}
		else {
			dathucmoi.push_back(DonThuc(-dt2.dathuc[j].layheso(), dt2.dathuc[j].laysomu()));
			j++;
		}
	}
	while (i < dt1.dathuc.size()) {
		dathucmoi.push_back(dt1.dathuc[i]);
		i++;
	}
	while (j < dt2.dathuc.size()) {
		dathucmoi.push_back(DonThuc(-dt2.dathuc[j].layheso(), dt2.dathuc[j].laysomu()));
		j++;
	}
	return DaThuc(dathucmoi);
}

DaThuc operator * (DaThuc dt1, DaThuc dt2) {
	std::map<int, double, std::greater<int>> dttemp;
	for (DonThuc d1 : dt1.dathuc) {
		for (DonThuc d2 : dt2.dathuc) {
			double hsm = d1.layheso() * d2.layheso();
			int smm = d1.laysomu() + d2.laysomu();
			dttemp[smm] += hsm;
		}
	}
	std::vector<DonThuc> dathucmoi;
	for (std::pair<int, double> x : dttemp) {
		if (x.second != 0)
			dathucmoi.push_back(DonThuc(x.second, x.first));
	}
	return DaThuc(dathucmoi);
}