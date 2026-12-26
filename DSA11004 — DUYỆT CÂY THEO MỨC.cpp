/*
 * PROBLEM_CODE: DSA11004
 * PROBLEM_NAME: DSA11004 — DUYỆT CÂY THEO MỨC
 * Submit URL: https://code.ptit.edu.vn/submit/DSA11004
 *
 * Đề bài (Code PTIT DLab — Bài #39/42 — Mở màn Phần 5: 4 Bài Cuối Cây Nhị
 * Phân!): Cho cây nhị phân có N cạnh (1 <= N <= 1000). Mỗi cạnh gồm bộ ba (u,
 * v, x): node `v` là con trái (x == 'L') hoặc con phải (x == 'R') của `u`. Gốc
 * của cây là đỉnh `u` của cạnh ĐẦU TIÊN. Hãy in ra các node của cây theo thứ tự
 * DUYỆT THEO MỨC (tầng trên → tầng dưới, trái → phải).
 *
 * Ví dụ Input:
 * 2
 * 2
 * 1 2 R 1 3 L
 * 4
 * 10 20 L 10 30 R 20 40 L 20 60 R
 *
 * Ví dụ Output:
 * 1 3 2
 * 10 20 30 40 60
 *
 * Bí kíp dựng cây O(N) dùng chung cho cả 3 bài #39, #40, #41:
 *   1. Dùng `unordered_map<int, Node*> mp;` để tìm node cha `u` trong O(1):
 *      - Nếu `!mp[u]` thì `mp[u] = new Node(u);` (cạnh đầu tiên thì `root =
 * mp[u]`)
 *      - Nếu `!mp[v]` thì `mp[v] = new Node(v);`
 *      - Nếu `x == 'L'` thì `mp[u]->left = mp[v];` ngược lại `mp[u]->right =
 * mp[v];`
 *   2. Duyệt theo mức bằng `queue<Node*> q;` (y hệt bài #37, #38!):
 *      Đẩy `root` vào `q` → lấy `cur` ra in → nếu có `cur->left` đẩy vào, nếu
 * có `cur->right` đẩy vào! Tự gõ lời giải bên dưới rồi bấm Cmd + S -> Cmd +
 * Shift + B!
 */

#include <iostream>
#include <queue>
#include <unordered_map>
using namespace std;

struct Node {
  int val;
  Node *left = NULL;
  Node *right = NULL;
  Node(int v) : val(v) {}
};

void solve() {
  int n;
  cin >> n;
  Node *root = NULL;
  unordered_map<int, Node *> mp;
  for (int i = 0; i < n; i++) {
    int u, v;
    char x;
    cin >> u >> v >> x;
    if (!mp[u])
      mp[u] = new Node(u);
    if (!mp[v])
      mp[v] = new Node(v);
     if (root == NULL)
      root = mp[u];
    if (x == 'L')
      mp[u]->left = mp[v];
    else
      mp[u]->right = mp[v];
  }
  queue<Node*> q;
  q.push(root);
  while (!q.empty()) {
    Node *curr = q.front();
    q.pop();
    cout << curr->val << " ";
    if (curr->left != NULL)
      q.push(curr->left);
    if (curr->right != NULL)
      q.push(curr->right);
  }
  cout << "\n";
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t = 1;
  if (cin >> t) {
    while (t--) {
      solve();
    }
  }
  return 0;
}
