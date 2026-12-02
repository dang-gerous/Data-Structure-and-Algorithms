/*
 * PROBLEM_CODE: DSA01007
 * PROBLEM_NAME: DSA01007 — XÂU AB CÓ ĐỘ DÀI N
 * Submit URL: https://code.ptit.edu.vn/submit/DSA01007
 *
 * Đề bài (Code PTIT DLab — Bài #22/42 — Phần 3: Sinh kế tiếp & Quay lui):
 * Xâu ký tự str được gọi là xâu AB nếu mỗi ký tự trong xâu hoặc là 'A' hoặc là
 * 'B'. Cho số tự nhiên N (1 <= N <= 10). Hãy liệt kê TẤT CẢ các xâu AB có độ
 * dài N theo thứ tự từ điển, cách nhau bởi 1 dấu cách.
 *
 * Ví dụ Input:
 * 2
 * 2
 * 3
 *
 * Ví dụ Output:
 * AA AB BA BB
 * AAA AAB ABA ABB BAA BAB BBA BBB
 *
 * Luyện khung Quay lui nhị phân Try(i) (nền tảng cho mọi bài Quay lui phía
 * sau!):
 * - Nếu `i == n`: in xâu `s` + dấu cách rồi `return;`
 * - Nhánh 1: đặt `s[i] = 'A'` → gọi `Try(i + 1)`
 * - Nhánh 2: đặt `s[i] = 'B'` → gọi `Try(i + 1)`
 * Tự gõ lời giải bên dưới rồi bấm Cmd + S -> Cmd + Shift + B!
 */

#include <iostream>
#include <string>
using namespace std;

void Try(int i, int n, string &s) {
    if (i == n) { cout << s << " "; return; }
    s[i] = 'A'; Try(i + 1, n, s);
    s[i] = 'B'; Try(i + 1, n, s); 
}
void solve() {
  // Tự code lời giải của bạn tại đây:
  int n; 
  cin >> n;
  string s(n, 'A');
  Try(0, n, s);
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
