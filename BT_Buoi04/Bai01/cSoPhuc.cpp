


#include "cSoPhuc.h"

cSoPhuc::cSoPhuc(float a, float b) : thuc(a), ao(b) {}

float cSoPhuc::layao() const {
	return ao;
}

float cSoPhuc::laythuc() const {
	return thuc;
}

cSoPhuc operator + (cSoPhuc a, cSoPhuc b) {
	return cSoPhuc(a.thuc + b.thuc, a.ao + b.ao);
}

cSoPhuc operator - (cSoPhuc a, cSoPhuc b) {
	return cSoPhuc(a.thuc - b.thuc, a.ao - b.ao);
}

cSoPhuc operator * (cSoPhuc a, cSoPhuc b) {
	return cSoPhuc(a.thuc * b.thuc - a.ao * b.ao, a.thuc * b.ao + a.ao * b.thuc);
}

cSoPhuc operator / (cSoPhuc a, cSoPhuc b) {
	return cSoPhuc((a.thuc * b.thuc + a.ao * b.ao) / (b.thuc * b.thuc + b.ao * b.ao), 
		(b.thuc * a.ao - a.thuc * b.ao) / (b.thuc * b.thuc + b.ao * b.ao));
}

bool operator == (cSoPhuc a, cSoPhuc b) {
	if (a.thuc == b.thuc && a.ao == b.ao) {
		return true;
	}
	return false;
}

bool operator != (cSoPhuc a, cSoPhuc b) {
	if (a.thuc == b.thuc && a.ao == b.ao) {
		return false;
	}
	return true;
}

std::istream& operator >> (std::istream& is, cSoPhuc &x) {
	is >> x.thuc >> x.ao;
	return is;
}

std::ostream& operator << (std::ostream& os, cSoPhuc x) {
	os << x.thuc;
	if (x.ao != 0) {
		os << " + " << x.ao << "i";
	}
	return os;
}