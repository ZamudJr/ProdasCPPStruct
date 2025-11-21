#include <iostream>
using namespace std;

struct Nilai {
    int n[5];
};

double rata(Nilai x) {
    int total = 0;
    for (int i = 0; i < 5; i++) total += x.n[i];
    return (double)total / 5;
}

int main() {
    Nilai x;
    for (int i = 0; i < 5; i++) {
        cout << "Nilai ke-" << i + 1 << ": ";
        cin >> x.n[i];
    }
    cout << "Rata-rata: " << rata(x);
    return 0;
}
