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
    
}