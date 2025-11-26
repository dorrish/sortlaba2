#include "sorts.h"

bool cmpKeys(const Key& a, const Key& b) {
    if (a.date.year != b.date.year) return a.date.year < b.date.year;
    if (a.date.month != b.date.month) return a.date.month < b.date.month;
    if (a.date.day != b.date.day) return a.date.day < b.date.day;

    if (a.fio.f != b.fio.f) return a.fio.f > b.fio.f;
    if (a.fio.i != b.fio.i) return a.fio.i > b.fio.i;
    return a.fio.o > b.fio.o;
}

void Molnia_Makkyun(vector<Key>& v, int n) {
    int left = 0;
    int right = n - 1;
    while (left < right) {
        for (int i = left; i < right; i++) {
            if (!cmpKeys(v[i], v[i + 1])) swap(v[i], v[i + 1]);
        }
        right--;
        for (int i = right; i > left; i--) {
            if (!cmpKeys(v[i - 1], v[i])) swap(v[i], v[i - 1]);
        }
        left++;
    }
}

void Tractor_Mater(vector<Key>& v, int n) {
    int gap = n / 2;
    while (gap > 0) {
        for (int i = gap; i < n; i++) {
            Key temp = v[i];
            int j = i;
            while (j >= gap && !cmpKeys(v[j - gap], temp)) {
                v[j] = v[j - gap];
                j -= gap;
            }
            v[j] = temp;
        }
        gap /= 2;
    }
}
