/*
 * PROBLEM_CODE: DSA01001
 * PROBLEM_NAME: DSA01001 — XÂU NHỊ PHÂN KẾ TIẾP
 * Submit URL: https://code.ptit.edu.vn/submit/DSA01001
 *
 * Đề bài (Code PTIT DLab — Bài #17/42 — Mở màn Phần 3: Sinh kế tiếp & Quay
 * lui!): Cho xâu nhị phân X[] (chỉ gồm '0' và '1', độ dài 1 <= |X| <= 1000).
 * Nhiệm vụ của bạn là hãy đưa ra xâu nhị phân KẾ TIẾP của X[].
 * (Quy ước: Xâu kế tiếp của "111...1" là "000...0" cùng độ dài!)
 *
 * Ví dụ Input:
 * 2
 * 010101
 * 111111
 *
 * Ví dụ Output:
 * 010110
 * 000000
 *
 * Tự gõ lời giải bên dưới (nhớ dùng string, KHÔNG dùng int/long long vì dài tới
 * 1000 bit!) rồi bấm Cmd + S -> Cmd + Shift + B!
 */

#include <iostream>
#include <string>
using namespace std;

void solve() {
  // Tự code lời giải của bạn tại đây:
  string s;
  cin >> s;
  int i = s.length() - 1;
  while (i >= 0 && s[i] == '1') {
    s[i] = '0';
    i--;
  }
  if(i >= 0) s[i] = '1';
  cout << s << endl;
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
