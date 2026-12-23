/*
 * PROBLEM_CODE: DSA08017
 * PROBLEM_NAME: DSA08017 — SỐ LỘC PHÁT 1
 * Submit URL: https://code.ptit.edu.vn/submit/DSA08017
 *
 * Đề bài (Code PTIT DLab — Bài #38/42 — Trùm cuối Phần 4: Stack & Queue!):
 * Một số được gọi là lộc phát nếu chỉ có 2 chữ số 6 và 8.
 * Cho số tự nhiên N (1 <= N <= 15). Hãy liệt kê TẤT CẢ các số lộc phát có
 * KHÔNG QUÁ N chữ số theo thứ tự GIẢM DẦN, cách nhau 1 dấu cách!
 *
 * Ví dụ Input:
 * 2
 * 2
 * 3
 *
 * Ví dụ Output:
 * 88 86 68 66 8 6
 * 888 886 868 866 688 686 668 666 88 86 68 66 8 6
 *
 * Y hệt bài #37 (`DSA08005`), chỉ đổi đúng 2 chỗ:
 *   1. Đẩy `"6"` và `"8"` vào `queue<string> q`, mỗi lần lấy `s` lưu vào
 * `vector<string> res`. Nếu `s.size() < n` thì đẩy tiếp `s + "6"` và `s + "8"`!
 *   2. Vì Queue sinh ra theo thứ tự TĂNG DẦN, cuối cùng chỉ cần in ngược `res`
 * từ cuối về đầu! Tự gõ lời giải bên dưới rồi bấm Cmd + S -> Cmd + Shift + B!
 */

#include <iostream>
#include <queue>
#include <string>
#include <vector>
using namespace std;

void solve() {
  int n;
  cin >> n;
  vector<string> res;
  queue<string> q;
  q.push("6");
  q.push("8");
  while (!q.empty()) {
    string s = q.front();
    res.push_back(s);
    q.pop();
    if (s.size() < n) {
    q.push(s + "6");
    q.push(s + "8");
    }
  }
  for (int i = res.size() - 1; i >= 0; i--)
    cout << res[i] << " ";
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
