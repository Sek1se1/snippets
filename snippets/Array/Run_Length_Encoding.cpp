#include <bits/stdc++.h>

//
// ランレングス圧縮(数列) テンプレート
//

std::vector<std::pair<long long, long long>> RLE(std::vector<long long> A) {
    long long cnt = 0;
    std::vector<std::pair<long long, long long>> res;
    long long S = 0;
    for (int i = 0; i < A.size(); i++) {
        if (cnt == 0) {
            res.push_back({A.at(i), 1});
            S++;
            cnt++;
        }
        else {
            if (res.at(S - 1).first == A.at(i)) res.at(S - 1) = {res.at(S - 1).first, res.at(S - 1).second + 1};
            else {
                res.push_back({A.at(i), 1});
                S++;
                cnt++;
            }
        }
    }
    return res;
}