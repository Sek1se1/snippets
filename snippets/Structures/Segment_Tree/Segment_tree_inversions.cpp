#include <bits/stdc++.h>

/*
転倒数 テンプレート
※ セグメント木のテンプレートを持ってきてね
*/

// S: 転倒数を調べる配列, 
// d: 配列のそれぞれの要素から、配列のどっち側を見るか, 
// p: 自分よりも[大きい, 小さい]要素を探すか

long long invertions(std::vector<long long> S, char d, char p) { 

    /*
    配列の右を見るなら、dに'r'、左を見るならdに'l'を入れてね

    自分より大きい要素を探すならpに'x'、小さい要素を探すならpに'n'を入れてね
    */ 

    long long mx = -1*((1LL<<60)-1);
    long long mn = (1LL<<60)-1;
    for (int i = 0; i < S.size(); i++) {
        if (mx < S.at(i)) mx = S.at(i);
        if (mn > S.at(i)) mn = S.at(i);
    }
    SegmentTree<long long> K(mx - mn + 1, [](long long a, long long b){return a + b;}, 0);
    std:vector<long long> X(S.size(), 0);
    for (int i = 0; i < S.size(); i++) X.at(i) = S.at(i); 
    if (d == 'r') reverse(X.begin(), X.end());
    long long res = 0;
    for (int i = 0; i < X.size() - 1; i++) {
        K.set(X.at(i) - mn, K.at(X.at(i) - mn) + 1);
        if (p == 'x') {
            if (X.at(i + 1) - mn + 1 < mx - mn + 1) res += K.query(X.at(i + 1) + 1 - mn, mx - mn + 1);
        }
        else if (p == 'n') {
            if (X.at(i + 1) - mn - 1 >= 0) res += K.query(0, X.at(i + 1) - mn - 1);
        }
    }
    return res;
}