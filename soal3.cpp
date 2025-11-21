#include <iostream>
using namespace std;

struct Batas {
    int N;
};

void show(Batas b) {
    for (int i = 1; i <= b.N; i++) {
        cout << i;
        if (i < b.N) cout << " ";
    }
}

int main() {
    Batas b;
    cout << "Masukkan N: ";
    cin >> b.N;
    show(b);
    return 0;
}
