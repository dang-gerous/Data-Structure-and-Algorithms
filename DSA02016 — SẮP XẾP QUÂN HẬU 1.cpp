/*
 * PROBLEM_CODE: DSA02016
 * PROBLEM_NAME: DSA02016 — SẮP XẾP QUÂN HẬU 1
 * Submit URL: https://code.ptit.edu.vn/submit/DSA02016
 *
 * Đề bài (Code PTIT DLab — Bài #28/42 — Trùm cuối Phần 3: Quay lui!):
 * Cho một bàn cờ vua kích thước N x N (1 <= N <= 10).
 * Hãy ĐẾM SỐ CÁCH đặt N quân hậu lên bàn cờ sao cho KHÔNG có 2 quân hậu nào
 * ăn được nhau (không cùng hàng, không cùng cột, không cùng đường chéo
 * chính/phụ).
 *
 * Ví dụ Input:
 * 1
 * 4
 *
 * Ví dụ Output:
 * 2
 *
 * Bí kíp Quay lui 3 mảng đánh dấu O(1) (đặt từng hàng `r` từ 0 đến n - 1):
 *   - `col[c]`         : cột `c` đã có hậu chưa?
 *   - `d1[r - c + n]`  : đường chéo chính (\) có hiệu `r - c` không đổi (cộng
 * `n` khỏi âm)
 *   - `d2[r + c]`      : đường chéo phụ (/) có tổng `r + c` không đổi
 * Khi cả 3 đều `false`: bật cả 3 `= true` → gọi `Try(r + 1)` → tắt cả 3 `=
 * false`! (Nhớ reset `ans = 0` và 3 mảng về `false` ở đầu mỗi bộ test!) Tự gõ
 * lời giải bên dưới rồi bấm Cmd + S -> Cmd + Shift + B!
 */

#include <cstring>
#include <iostream>
using namespace std;

int n;
int ans;
int col[25];
int d1[25];
int d2[25];

void Try(int r) {
  if (r == n) {
    ans++;
    return;
  }
  for (int c = 0; c < n; c++) {
    if (!col[c] && !d1[r - c + n] && !d2[r + c]) {
      // BƯỚC A: Đặt hậu -> khóa 3 đường lại
      col[c] = d1[r - c + n] = d2[r + c] = true;

      // BƯỚC B: Đi xuống đặt hậu cho hàng tiếp theo (r + 1)
      Try(r + 1);

      // BƯỚC C: Quay lui -> nhấc hậu lên, mở khóa 3 đường để thử cột tiếp theo
      col[c] = d1[r - c + n] = d2[r + c] = false;
    }
  }
}

  void solve() {
    // Tự code lời giải của bạn tại đây:
    cin >> n;
    ans = 0;
    memset(col, 0, sizeof(col));
    memset(d1, 0, sizeof(d1));
    memset(d2, 0, sizeof(d2));
    Try(0);
    cout << ans << "\n";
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
