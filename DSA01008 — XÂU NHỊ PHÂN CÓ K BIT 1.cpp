/*
 * PROBLEM_CODE: DSA01008
 * PROBLEM_NAME: DSA01008 — XÂU NHỊ PHÂN CÓ K BIT 1
 * Submit URL: https://code.ptit.edu.vn/submit/DSA01008
 *
 * Đề bài (Code PTIT DLab — Bài #23/42 — Phần 3: Sinh kế tiếp & Quay lui):
 * Hãy in ra tất cả các xâu nhị phân độ dài N, có ĐÚNG K bit 1 theo thứ tự từ
 * điển tăng dần (1 <= K <= N <= 16). ⚠️ CHÚ Ý ĐỊNH DẠNG OUTPUT: MỖI XÂU IN TRÊN
 * 1 DÒNG RIÊNG (`\n`), không in cách nhau dấu cách!
 *
 * Ví dụ Input:
 * 2
 * 4 2
 * 3 2
 *
 * Ví dụ Output:
 * 0011
 * 0101
 * 0110
 * 1001
 * 1010
 * 1100
 * 011
 * 101
 * 110
 *
 * Nâng cấp trực tiếp từ bài #22 (DSA01007):
 * Thêm đúng 1 tham số `cnt1` (số bit '1' đã chọn) vào hàm `Try(i, cnt1, ...)`:
 *   - Nhánh 1: đặt `s[i] = '0'` → gọi `Try(i + 1, cnt1, ...)`
 *   - Nhánh 2: nếu `cnt1 < k`, đặt `s[i] = '1'` → gọi `Try(i + 1, cnt1 + 1,
 * ...)`
 *   - Điểm dừng `i == n`: chỉ in `s << "\n"` khi `cnt1 == k`!
 * Tự gõ lời giải bên dưới rồi bấm Cmd + S -> Cmd + Shift + B!
 */

#include <iostream>
#include <string>
#include <vector>
using namespace std;

void Try(int i, int cnt1, int n, int k, string &s) {
  if (i == n) {
    if (cnt1 == k) {
      cout << s << "\n";
    }
    return;
  }
  s[i] = '0';
  Try(i + 1, cnt1, n, k, s);
  if (cnt1 < k) {
    s[i] = '1';
    Try(i + 1, cnt1 + 1, n, k, s);
  }
}

void solve() {
  // Tự code lời giải của bạn tại đây:
  int n, k;
  cin >> n >> k;
  string s(n, '0');
  int cnt1 = 0;
  Try(0, cnt1, n, k, s);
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
