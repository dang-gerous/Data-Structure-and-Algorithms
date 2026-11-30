/*
 * PROBLEM_CODE: DSA01003
 * PROBLEM_NAME: DSA01003 — HOÁN VỊ KẾ TIẾP
 * Submit URL: https://code.ptit.edu.vn/submit/DSA01003
 *
 * Đề bài (Code PTIT DLab — Bài #19/42 — Phần 3: Sinh kế tiếp & Quay lui):
 * Cho số tự nhiên N và một hoán vị X[] gồm N phần tử từ 1..N (1 <= N <= 10^3).
 * Hãy đưa ra hoán vị KẾ TIẾP của X[] theo thứ tự từ điển!
 * (Quy ước: Nếu X[] là hoán vị cuối cùng [N, N-1, ..., 1] thì hoán vị kế tiếp là [1, 2, ..., N]!)
 *
 * Ví dụ Input:
 * 2
 * 5
 * 1 2 3 4 5
 * 5
 * 5 4 3 2 1
 *
 * Ví dụ Output:
 * 1 2 3 5 4
 * 1 2 3 4 5
 *
 * Thử tự code bằng 1 trong 2 cách:
 *   - Cách 1 (Hiểu bản chất thuật toán Sinh): Tìm từ phải sang cặp tăng a[i] < a[i+1] -> swap với số lớn hơn gần nhất bên phải -> lật ngược đuôi.
 *   - Cách 2 (Mẹo STL phòng thi): next_permutation(a.begin(), a.end()) tự làm hết cả 3 bước trên (kể cả quay vòng N..1 -> 1..N)!
 * Bấm Cmd + S -> Cmd + Shift + B!
 */

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void solve() {
    // Tự code lời giải của bạn tại đây:
    int n; cin >> n; 
    vector<int> a(n+1);
    for(int i = 1; i <= n; i++) cin >> a[i];
    next_permutation(a.begin() + 1, a.end());
    for(int i = 1; i <= n; i++) cout << a[i] << " ";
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
