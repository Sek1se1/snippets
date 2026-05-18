#include <bits/stdc++.h>

//
// 累積和(N次元) テンプレート
//

std::vector<long long> prefix_1Dsum(std::vector<long long> A) { // 累積和(1次元)
    long long N = A.size();
    std::vector<long long> res(N+1, 0);
    for (int i = 0; i < N; i++) {
        res.at(i+1) += res.at(i);
        res.at(i+1) += A.at(i);
    }
    return res;
}

std::vector<std::vector<long long>> prefix_2Dsum(std::vector<std::vector<long long>> A) { // 累積和(2次元)
    long long R = A.size();
    long long L = A.at(0).size();
    std::vector<std::vector<long long>> res(R+1, std::vector<long long>(L+1, 0));
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < L; j++) {
            res.at(i+1).at(j+1) += res.at(i+1).at(j);
            res.at(i+1).at(j+1) += A.at(i).at(j);
        }
    }
    for (int i = 0; i < L; i++) {
        for (int j = 0; j < R; j++) {
            res.at(j+1).at(i+1) += res.at(j).at(i+1);
        }
    }
    return res;
}

