#include <bits/stdc++.h>

//
// DFS(グラフ) テンプレート
//


/*
必要な変数:
    long long N : グラフの点の数
    std::vector<std::vector<long long>> G(N) : グラフ
*/ 

std::vector<bool> seen(点の数, false);
auto dfs = [&] (auto self, long long now) {
    if (seen.at(now)) return;
    seen.at(now) = true;
    // 先にたどり着いた順に処理
    for (auto i : G.at(now)) {
        // 次に見る点ごとに処理
        
        self(self, i);
    }
    // 後からたどり着いた順に処理
};