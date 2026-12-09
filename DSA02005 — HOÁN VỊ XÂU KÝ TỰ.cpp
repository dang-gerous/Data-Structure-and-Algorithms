/*
 * PROBLEM_CODE: DSA02005
 * PROBLEM_NAME: DSA02005 — HOÁN VỊ XÂU KÝ TỰ
 * Submit URL: https://code.ptit.edu.vn/submit/DSA02005
 *
 * Đề bài (Bài luyện Backtracking Khuôn 3 `used[]` — Real Code PTIT problem!):
 * Cho xâu ký tự S bao gồm các ký tự in hoa khác nhau và đã sắp xếp tăng dần (1
 * <= |S| <= 10). Hãy in ra TẤT CẢ các hoán vị của xâu S theo thứ tự từ điển,
 * cách nhau 1 dấu cách.
 *
 * Ví dụ Input:
 * 2
 * AB
 * ABC
 *
 * Ví dụ Output:
 * AB BA
 * ABC ACB BAC BCA CAB CBA
 *
 * ⚠️ LUẬT CHƠI LUYỆN TAY:
 * KHÔNG dùng `next_permutation`! Hãy tự gõ hàm Quay lui `Try(int i)` với mảng
 * `bool used[15]`:
 *   - Đích đến: `if (i == s.size()) { cout << cur << " "; return; }`
 *   - Duyệt `j` từ `0` đến `s.size() - 1`:
 *       nếu `!used[j]`:
 *         1. `used[j] = true;` và gắn `cur[i] = s[j];` (hoặc
 * `cur.push_back(s[j])`)
 *         2. `Try(i + 1);`
 *         3. `used[j] = false;` (và `cur.pop_back()` nếu dùng push_back!)
 *   - Nhớ reset `memset(used, false, sizeof(used));` ở đầu mỗi bộ test!
 * Tự gõ lời giải bên dưới rồi bấm Cmd + S -> Cmd + Shift + B!
 */

#include <cstring>
#include <iostream>
#include <string>
#include <vector>
using namespace std;
string s;
bool used[15];
string cur;

void Try(int i) {
  if (i == s.size()) {
    cout << cur << " ";
    return;
  }
  for (int j = 0; j < s.size(); j++) {
    if (!used[j]) {
      used[j] = true;
      cur[i] = s[j];
      Try(i + 1);
      used[j] = false;
    }
  }
}
void solve() {
  // Tự code lời giải Backtracking của bạn tại đây:
  cin >> s;
  cur.resize(s.size());
  memset(used, false, sizeof(used));
  Try(0);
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
