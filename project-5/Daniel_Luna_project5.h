#ifndef DANIEL_LUNA_PROJECT5
#define DANIEL_LUNA_PROJECT5

#include <vector>
#include <string>
#include <algorithm>
#include <utility>
#include <limits>
const long long INF = std::numeric_limits<long long>::max() / 4;
using namespace std;

struct TreeNode {
    int id;
    double delay;
    TreeNode* left_child;
    TreeNode* right_child;
};

struct Edge {
    int u;
    int v;
};


inline float latency(TreeNode* v) {
    if(v == nullptr) return 0.0;
    return max(latency(v->left_child), latency(v->right_child))+v->delay;
}



pair<int, vector<int>> light_post_problem(int n, const vector<Edge>& edges, const vector<int>& costs);
vector<pair<unsigned int,string>> smallest_subset_sum(unsigned int n, unsigned int t, const vector<pair<unsigned int, string>>& values);
double tree_optimization(int n, TreeNode* root, vector<double>& node_upgrade, unsigned int upgrade_budget);

void lightDP(int node, int parent, const vector<vector<int>>& adj, const vector<int>& costs, vector<vector<long long>>& dp, vector<int>& bestChild);
void getLights(int node, int parent, int state, const vector<vector<int>>& adj, const vector<vector<long long>>& dp, const vector<int>& bestChild, vector<int>& result);
vector<double> upgradeDP(TreeNode* node, const vector<double>& node_upgrade, unsigned int budget);

#endif
