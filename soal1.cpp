#include <iostream>
using namespace std;

struct PersegiPanjang {
    double panjang;
    double lebar;
};

double hitungLuas(PersegiPanjang p) {
    return p.panjang * p.lebar;
}

int main() {
    PersegiPanjang p;
    cout << "Masukkan panjang: ";
    cin >> p.panjang;
    cout << "Masukkan lebar: ";
    cin >> p.lebar;
    cout << "Luas: " << hitungLuas(p);
    return 0;
}
