#include <bits/stdc++.h>

/*
Segment Tree テンプレート
*/

template <typename T>
struct SegmentTree {
    std::function<T(T,T)> op;
    T e;
    long long n;
    std::vector<T> data;

    SegmentTree(long long N, std::function<T(T,T)> op, T e) : op(op), e(e) { // 木生成
        n = 1LL;
        while (n < N) n *= 2;
        data = std::vector<T>(2*n, e);
    }

    void set(long long i, T val) { // 値を更新
        i += n;
        data[i] = val;
        while (i > 1) {
            i /= 2;
            data[i] = op(data[i*2], data[i*2+1]);
        }
    }

    long long at(long long i) { // 木最下層のデータを取得
        return data[data.size() / 2 + i];
    }

    T query(long long l, long long r) { // 区間全体を演算
        l += n;
        r += (n + 1);
        T l_val = e, r_val = e;
        while (l < r) {
            if (l % 2 == 1) {
                l_val = op(l_val, data[l]);
                l++;
            }
            if (r % 2 == 1) {
                r--;
                r_val = op(data[r], r_val);
            }
            l /= 2;
            r /= 2;
        }
        return op(l_val, r_val);
    }
};

// 定義方法(Segment Tree)
// SegmentTree<*変数型*> *名前*(*要素数*, *演算式（モノイドをラムダ式で記述）*, 単位元);

// e.g. [ SegmentTree<ll> rmq(N, [](ll a, ll b){return std::min(a, b);}, 1<<31-1); ]