#include <bits/stdc++.h>
using namespace std;


int minimax(int depth, bool isMaximizing, vector<vector<int>> &tree, int node) {

    if (depth == tree.size() - 1) {
        return tree[depth][node];
    }

    if (isMaximizing) {
        int best = INT_MIN;
        best = max(best, minimax(depth + 1, false, tree, node * 2));
        best = max(best, minimax(depth + 1, false, tree, node * 2 + 1));
        return best;
    } else {
        int best = INT_MAX;
        best = min(best, minimax(depth + 1, true, tree, node * 2));
        best = min(best, minimax(depth + 1, true, tree, node * 2 + 1));
        return best;
    }
}

int main() {

    vector<vector<int>> tree = {
        {0},
        {0, 0, 0},
        {4, 7, 2, -4, -4, 4}
    };


    int bestScore = INT_MIN;


    bestScore = max(bestScore, minimax(1, false, tree, 0));
    bestScore = max(bestScore, minimax(1, false, tree, 1));
    bestScore = max(bestScore, minimax(1, false, tree, 2));

    cout << "Best score for AI: " << bestScore << endl;
    return 0;
}


