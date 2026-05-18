#include <bits/stdc++.h>

//
// BFS テンプレート (一応機能多くしてあるよ)
//

void bfs_on_grid(std::vector<std::vector<long long>> G) { // 返り値は調整してね、グリッドのマスは数値で状態を表してね
    long long H = G.size();
    long long W = G.at(0).size();
    std::vector<std::vector<long long>> K(H, std::vector<long long>(W, 0)); // マスごとに、1度の操作で何回ここを探索されたかを持ってるよ
    std::vector<std::vector<bool>> seen(H, std::vector<bool>(W, false)); // 前に探索されたかを持ってるよ
    std::queue<std::vector<long long>> Q; // キューに入れる配列は "{列, 行, 1度の操作で何回ここを探索されたか}"
    long long Q_size = 0;
    std::vector<std::pair<long long, long long>> vec = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}}; // 探索方向変えたかったらここを改変してね
    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
            if (G.at(i).at(j) == ここに書いてね) { // 最初にキューに入れるマスの条件式
                Q.push({i, j, 0});
                K.at(i).at(j) = 1;
                seen.at(i).at(j) = true;
                Q_size++;
            }
        }
    }

    std::set<std::pair<long long, long long>> N; // 1度の操作で新しく探索したマスの一覧を持ってるよ
    while (!(Q.empty())) {
        std::vector<long long> now = Q.front();
        Q.pop();
        Q_size--;
        for (auto i : vec) {
            if (0 > now.at(0) + i.first || now.at(0) + i.first == H) continue;
            if (0 > now.at(1) + i.second || now.at(1) + i.second == W) continue;
            if (seen.at(now.at(0) + i.first).at(now.at(1) + i.second)) continue;
            K.at(now.at(0) + i.first).at(now.at(1) + i.second)++;
            N.insert({now.at(0) + i.first, now.at(1) + i.second});
        }
        if (Q_size == 0) {
            for (auto i : N) { // 今調べたマスに隣接しているマスについての操作
                seen.at(i.first).at(i.second) = true;
                if (K.at(i.first).at(i.second) == ここに書いてね) { // 隣接しているマスをキューに入れる条件
                    Q.push({i.first, i.second, now.at(2)});
                    Q_size++;
                }
            }
            N = {};
        }
    }
    return ここに書いてね; // 返り値必要なら返してね
}
