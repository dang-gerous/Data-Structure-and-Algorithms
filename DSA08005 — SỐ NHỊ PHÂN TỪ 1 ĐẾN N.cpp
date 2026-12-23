/*
 * PROBLEM_CODE: DSA08005
 * PROBLEM_NAME: DSA08005 — SỐ NHỊ PHÂN TỪ 1 ĐẾN N
 * Submit URL: https://code.ptit.edu.vn/submit/DSA08005
 *
 * Đề bài (Code PTIT DLab — Bài #37/42 — Phần 4: Queue BFS):
 * Cho số tự nhiên n (1 <= n <= 10000).
 * Hãy in ra TẤT CẢ các số nhị phân từ 1 đến n, cách nhau 1 dấu cách.
 *
 * Ví dụ Input:
 * 2
 * 2
 * 5
 *
 * Ví dụ Output:
 * 1 10
 * 1 10 11 100 101
 *
 * Kỹ thuật "Đẻ nhánh bằng Queue" (nền tảng cho bài #38 Số Lộc Phát & #39 Duyệt cây theo mức!):
 *   1. Tạo `queue<string> q;` và đẩy `"1"` vào trước.
 *   2. Lặp đúng `n` lần:
 *        - Lấy `s = q.front(); q.pop();` rồi in `s << " "`
 *        - Đẩy `s + "0"` và `s + "1"` vào cuối hàng đợi!
 * Tự gõ lời giải bên dưới rồi bấm Cmd + S -> Cmd + Shift + B!
 */

#include <iostream>
#include <queue>
#include <string>
using namespace std;

void solve() {
    int n; 
    cin >> n; 
    queue<string> q; 
    q.push("1");
    string s = "";
    while(n--) {
        s = q.front();
        q.pop();
        cout << s << " ";
        q.push(s + '0'); 
        q.push(s + '1');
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
