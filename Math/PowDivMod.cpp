#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// a ^ b を m で割った余りを返す関数
long long PowMod(long long a, long long b, long long m) {
    long long p = a, ret = 1;
    for (int i = 0; i <= 30; i++) {
        if (b & (1 << i)) ret = (ret * p) % m;
        p = (p * p) % m;
    }
    return ret;
}

// a / b を m で割った余りを返す関数
long long DivMod(long long a, long long b, long long m) {
    long long ret = (a * PowMod(b, m-2, m)) % m;
    return ret;
}
