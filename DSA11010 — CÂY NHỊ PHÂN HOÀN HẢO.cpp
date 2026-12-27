/*
 * PROBLEM_CODE: DSA11010
 * PROBLEM_NAME: DSA11010 — CÂY NHỊ PHÂN HOÀN HẢO
 * Submit URL: https://code.ptit.edu.vn/submit/DSA11010
 *
 * Đề bài (Code PTIT DLab — Bài #41/42 — Phần 5: Cây nhị phân):
 * Cho cây nhị phân có N cạnh dạng (u, v, x) giống hệt bài #39 và #40.
 * Cây được gọi là CÂY NHỊ PHÂN HOÀN HẢO (Perfect Binary Tree) nếu thỏa mãn ĐỒNG THỜI 2 điều kiện:
 *   1. Mọi node trung gian (không phải lá) đều có ĐÚNG 2 CON (không được có node chỉ có 1 con!).
 *   2. TẤT CẢ các node lá đều nằm trên CÙNG MỘT MỨC (giống hệt bài #40!).
 * ⚠️ CHÚ Ý OUTPUT: In ra `Yes` nếu là cây nhị phân hoàn hảo, ngược lại in `No`.
 *
 * Ví dụ Input:
 * 3
 * 6
 * 10 20 L 10 30 R 20 40 L 20 50 R 30 60 L 30 70 R
 * 2
 * 18 15 L 18 30 R
 * 5
 * 1 2 L 2 4 R 1 3 R 3 5 L 3 6 R
 *
 * Ví dụ Output:
 * Yes
 * Yes
 * No
 *
 * Chỉ thêm ĐÚNG 1 DÒNG `if` vào code bài #40 (`DSA11008`):
 *   - Nếu `(cur->left == NULL) != (cur->right == NULL)` (tức chỉ có đúng 1 con!) → `ok = false;`!
 *   - Giữ nguyên phần kiểm tra tất cả node lá cùng `leafLevel` như bài #40!
 *   - Đổi `1 / 0` thành `"Yes" / "No"`!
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
    // Tự code lời giải của bạn tại đây:
    int n; 
    cin >> n; 
    Node* root = NULL;
    unordered_map<int, class Node*> mp; 
    for(int i = 0; i < n; i++) {
        int u, v; char x; 
        cin >> u >> v >> x; 
        if(!mp[u]) mp[u] = new Node(u);
        if(!mp[v]) mp[v]= new Node(v);
        if(root == NULL) root = mp[u];
        if(x == 'L') mp[u]->left = mp[v];
        else mp[u]->right = mp[v];
    }
    queue<pair<int, Node*>> q; 
    q.push({0, root});
    bool ok = true;
    int leafLevel = -1; 
    while(!q.empty()) {
        int lv = q.front(). first;
        Node* curr = q.front().second;
        q.pop();
        if(curr->left == NULL && curr->right == NULL) {
            if(leafLevel == -1) leafLevel = lv; 
            else if (leafLevel != lv) {
                cout << "No\n";
                return; 
            }
        }
        if((curr->left == NULL) != (curr->right == NULL))  {
            cout << "No\n";
            return;
        }
        if(curr->left != NULL) q.push({lv + 1, curr->left});
        if(curr->right != NULL) q.push({lv + 1, curr->right});
    }
    if(ok) cout << "Yes\n";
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
