/*
 * PROBLEM_CODE: DSA08001
 * PROBLEM_NAME: DSA08001 — CẤU TRÚC DỮ LIỆU HÀNG ĐỢI 1
 * Submit URL: https://code.ptit.edu.vn/submit/DSA08001
 *
 * Đề bài (Code PTIT DLab — Bài #36/42 — Mở màn Hàng đợi Queue `DSA08`!):
 * Cho T bộ test. Mỗi bộ test nhập số truy vấn N (1 <= N <= 1000).
 * Mỗi truy vấn là 1 trong 6 lệnh (FIFO — Vào trước ra trước):
 *   1   : In ra kích thước hàng đợi (`q.size()`)
 *   2   : In ra `YES` nếu hàng đợi rỗng, ngược lại in `NO`
 *   3 X : Đẩy số nguyên X vào cuối hàng đợi (`q.push(x)`)
 *   4   : Xóa phần tử ở đầu hàng đợi (nếu rỗng thì bỏ qua!)
 *   5   : In ra phần tử ĐẦU hàng đợi (`q.front()`), nếu rỗng in `-1`
 *   6   : In ra phần tử CUỐI hàng đợi (`q.back()`), nếu rỗng in `-1`
 *
 * Ví dụ Input:
 * 1
 * 14
 * 3 1
 * 3 2
 * 3 3
 * 5
 * 6
 * 4
 * 4
 * 4
 * 4
 * 4
 * 3 5
 * 3 6
 * 5
 * 1
 *
 * Ví dụ Output:
 * 1
 * 3
 * 5
 * 2
 *
 * Luyện tay trọn bộ 6 hàm của `queue<int> q;` (#include <queue>)!
 * Tự gõ lời giải bên dưới rồi bấm Cmd + S -> Cmd + Shift + B!
 */

#include <iostream>
#include <queue>
using namespace std;

void solve() {
  // Tự code lời giải của bạn tại đây:
  int n;
  cin >> n;
  queue<int> q;
  while (n--) {
    int i;
    cin >> i;
    if (i == 1)
      cout << q.size() << "\n";
    if (i == 2)
      cout << (q.empty() ? "YES\n" : "NO\n");
    if (i == 3) {
      int x;
      cin >> x;
      q.push(x);
    }
    if (i == 4) {
      if (!q.empty())
        q.pop();
      continue;
    }
    if (i == 5) {
      if (q.empty())
        cout << "-1\n";
      else cout << q.front() << "\n";
    }
    if (i == 6) {
      if (q.empty())
        cout << "-1\n";
      else cout << q.back() << "\n";
    }
  }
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
