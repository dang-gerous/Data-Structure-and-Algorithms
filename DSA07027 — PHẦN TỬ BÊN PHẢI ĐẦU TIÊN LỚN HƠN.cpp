/*
 * PROBLEM_CODE: DSA07027
 * PROBLEM_NAME: DSA07027 — PHẦN TỬ BÊN PHẢI ĐẦU TIÊN LỚN HƠN
 * Submit URL: https://code.ptit.edu.vn/submit/DSA07027
 *
 * Đề bài (Code PTIT DLab — Bài #35/42 — Trùm cuối cụm Stack `DSA07`!):
 * Cho dãy số A[] gồm N phần tử (1 <= N <= 10^5).
 * Với mỗi phần tử A[i], hãy tìm phần tử ĐẦU TIÊN BÊN PHẢI nó mà LỚN HƠN HẲN A[i].
 * Nếu không tồn tại, in ra -1.
 *
 * Ví dụ Input:
 * 3
 * 4
 * 4 5 2 25
 * 3
 * 2 2 2
 * 4
 * 4 4 5 5
 *
 * Ví dụ Output:
 * 5 25 25 -1
 * -1 -1 -1
 * 5 5 -1 -1
 *
 * Bí kíp Monotonic Stack O(N) (duyệt ngược từ PHẢI sang TRÁI `i = n - 1 -> 0`):
 *   1. Đuổi hết các số <= a[i] khỏi đỉnh stack: `while (!st.empty() && st.top() <= a[i]) st.pop();`
 *   2. Nếu `st.empty()` thì `ans[i] = -1`, ngược lại `ans[i] = st.top();`
 *   3. Đưa `a[i]` vào stack: `st.push(a[i]);`
 * Tự gõ lời giải bên dưới rồi bấm Cmd + S -> Cmd + Shift + B!
 */

#include <iostream>
#include <stack>
#include <vector>
using namespace std;

void solve() {
    // monotonic stack: increasing/ decreasing order
    int n; 
    cin >> n; 
    vector<int> ans(n, -1);
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    stack<int> st;
    for(int j = n-1; j >= 0; j--) {
        while(!st.empty() && a[j] >= st.top()) {
            st.pop();
        }
        if(st.empty()) {
            ans[j] = -1;
        } else {
            ans[j] = st.top();
        }
        st.push(a[j]);
    }
    for(auto x : ans) cout << x << " ";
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
