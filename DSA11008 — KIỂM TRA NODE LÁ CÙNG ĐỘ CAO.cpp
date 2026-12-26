/*
 * PROBLEM_CODE: DSA11008
 * PROBLEM_NAME: DSA11008 — KIỂM TRA NODE LÁ
 * Submit URL: https://code.ptit.edu.vn/submit/DSA11008
 *
 * Đề bài (Code PTIT DLab — Bài #40/42 — Phần 5: Cây nhị phân):
 * Cho cây nhị phân có N cạnh dạng (u, v, x) giống hệt bài #39 (`DSA11004`).
 * Hãy kiểm tra xem TẤT CẢ các NODE LÁ (node có `left == NULL && right == NULL`)
 * có nằm trên CÙNG MỘT MỨC (cùng độ sâu tính từ gốc) hay không?
 * ⚠️ CHÚ Ý OUTPUT: In ra `1` nếu đúng, ngược lại in ra `0` (KHÔNG in Yes/No!).
 *
 * Ví dụ Input:
 * 2
 * 2
 * 1 2 R 1 3 L
 * 4
 * 10 20 L 10 30 R 20 40 L 20 60 R
 *
 * Ví dụ Output:
 * 1
 * 0
 * (Giải thích test 2: lá 30 ở tầng 1, còn lá 40 và 60 ở tầng 2 -> khác tầng ->
 * in 0!)
 *
 * Nâng cấp nhẹ từ bài #39 (dùng lại y hệt Khúc 1 dựng cây!):
 *   - Dùng `queue<pair<Node*, int>> q;` lưu cặp `{con_trỏ_node, tầng_hiện_tại}`
 * (gốc là `{root, 0}`).
 *   - Giữ biến `int leafLevel = -1; bool ok = true;`
 *   - Khi gặp node lá (`cur->left == NULL && cur->right == NULL`):
 *       + Nếu `leafLevel == -1` → lưu lại `leafLevel = lv;` (tầng chuẩn của lá
 * đầu tiên)
 *       + Ngược lại nếu `lv != leafLevel` → `ok = false;`
 *   - Khi đẩy con xuống queue, tăng tầng lên `lv + 1`!
 * Tự gõ lời giải bên dưới rồi bấm Cmd + S -> Cmd + Shift + B!
 */

#include <iostream>
#include <queue>
#include <unordered_map>
#include <utility>
using namespace std;

struct Node {
  int val;
  Node *left = NULL, *right = NULL;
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
  queue<pair<int, Node*>> q;
  int leaflevel = -1; 
  q.push({0, root});
  while(!q.empty()) {
    int lv = q.front().first; 
    Node* curr = q.front().second; 
    if(curr->right == NULL && curr->left == NULL) {
        if(leaflevel == -1) leaflevel = lv; 
        else if (leaflevel != lv) {
            cout << 0 << "\n";
            return; 
        }
    }
    q.pop(); 
    if(curr->left != NULL) q.push({lv + 1, curr->left});
    if(curr->right != NULL) q.push({lv + 1, curr->right});
  }
  cout << 1 << "\n";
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
