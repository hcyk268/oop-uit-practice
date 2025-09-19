


#include "GiaSuc.h"

GiaSuc::GiaSuc(int sl, std::string tk, int s)
	: soluong(sl), tiengkeu(tk), sua(s) {
}

int GiaSuc::laysoluong() {
	return soluong;
}

int GiaSuc::laysua() {
	return sua;
}