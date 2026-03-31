#include <iostream>
using namespace std;

int angka;
int pilihan;

bool cekPrima(int p) {
    if (p <= 1) return false;
    int i = 2;
    while (i * i <= p) {
        if (p % i == 0) return false;
        i++;
    }
    return true;
}

bool cekFibonacci(int f) {
        if (f < 0) return false;
    int a = 0, b = 1;
    while (a <= f) {
        if (a == f) return true;
        int next = a + b;
        a = b;
        b = next;
    }
    return false;

}

void inputAngka() {
    cout << "Masukan angka:";
    cin >> angka;
}

void outputPrima() {
    inputAngka();
    if (cekPrima(angka))
        cout << angka << " adalah bilangan prima." << endl;
    else
        cout << angka << " bukan bilangan prima." << endl;
}

void outputFibonacci() {
    inputAngka();
    if (cekFibonacci(angka))
        cout << angka << " termasuk dalam deret Fibonacci." << endl;
     else
        cout << angka << " tidak termasuk dalam deret Fibonacci." << endl;
}

void menu() {
     cout << "\n=== MENU UTAMA ===\n";
    cout << "1. Cek Bilangan Prima\n";
    cout << "2. Cek Bilangan Fibonacci\n";
    cout << "0. Keluar/exit\n";
    cout << "---------------------\n";
    cout << "Pilihan: ";
    cin >> pilihan;
    cout << endl;
}

void option() {
    while (true) {
        menu();
        switch (pilihan) {
            case 1:
                outputPrima();
                break;
            case 2:
                outputFibonacci();
                break;
            case 0:
                cout << "Program selesai. Terima kasih!" << endl;
                return;
            default:
                cout << "Pilihan tidak valid!" << endl;
        }
    }

}

int main () {
    option();
    return 0;
}