#include <iostream>
using namespace std;

struct Angka {
    int nilai;
};

void cek(Angka a) {
    if (a.nilai % 2 == 0) cout << "Genap";
    else cout << "Ganjil";
}

int main() {
    Angka a;
    cout << "Masukkan bilangan: ";
    cin >> a.nilai;
    cek(a);
    return 0;
}
