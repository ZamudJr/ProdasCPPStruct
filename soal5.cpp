#include <iostream>
using namespace std;

struct Tanggal {
    int hari;
    int bulan;
    int tahun;
};

struct Mahasiswa {
    string nama;
    int umur;
    Tanggal tgl;
};

void tampil(Mahasiswa m) {
    cout << m.nama << "\n";
    cout << m.umur << "\n";
    cout << m.tgl.hari << "-" << m.tgl.bulan << "-" << m.tgl.tahun;
}

int main() {
    Mahasiswa m;
    cout << "Nama: ";
    getline(cin, m.nama);
    cout << "Umur: ";
    cin >> m.umur;
    cout << "Tanggal lahir (hari bulan tahun) : ";
    cin >> m.tgl.hari >> m.tgl.bulan >> m.tgl.tahun;

    tampil(m);
    return 0;
}
