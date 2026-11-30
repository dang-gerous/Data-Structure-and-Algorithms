/*
 * PROBLEM_CODE: DSA01004
 * PROBLEM_NAME: DSA01004 — SINH TỔ HỢP
 * Submit URL: https://code.ptit.edu.vn/submit/DSA01004
 *
 * Đề bài (Code PTIT DLab — Bài #20/42 — Phần 3: Sinh kế tiếp & Quay lui):
 * Cho hai số nguyên dương N và K (1 <= K <= N <= 15).
 * Hãy liệt kê TẤT CẢ các tổ hợp chập K của 1, 2, ..., N theo thứ tự từ điển.
 * Mỗi tổ hợp viết liền các chữ số không dấu cách, các tổ hợp cách nhau 1 dấu
 * cách!
 *
 * Ví dụ Input:
 * 2
 * 4 3
 * 5 3
 *
 * Ví dụ Output:
 * 123 124 134 234
 * 123 124 125 134 135 145 234 235 245 345
 *
 * Gợi ý chọn 1 trong 2 cách (đều cực ngắn):
 *   - Cách 1 (Quay lui Try(i) — khung chuẩn cho các bài Quay lui phía sau):
 *     Với vị trí i (1..K), thử `j` từ `a[i - 1] + 1` đến `n - k + i`: gán `a[i]
 * = j`, nếu `i == k` thì in `a[1..k]`, ngược lại gọi `Try(i + 1)`. (Nhớ đặt
 * `a[0] = 0`!)
 *   - Cách 2 (Sinh kế tiếp): Khởi tạo `1..K` rồi lặp lại thuật toán bài #18
 * (DSA01002) tới khi `i == 0`. Tự gõ lời giải bên dưới rồi bấm Cmd + S -> Cmd +
 * Shift + B!
 */

#include <iostream>
#include <vector>
using namespace std;

void solve() {
  // Tự code lời giải của bạn tại đây:
  int n, k;
  cin >> n >> k;
  vector<int> a(k + 1);
  for (int i = 1; i <= k; i++) a[i] = i;
  while (true) {
    int i = k;
    for(int i = 1; i <= k; i++) cout << a[i];
    while (i > 0 && a[i] == n - k + i) i--; 
    if(i == 0) break;
    a[i]++;
    for(int j = i + 1; j <= k; j++) {
        a[j] = a[j-1] + 1;
    }
    cout << " ";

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
