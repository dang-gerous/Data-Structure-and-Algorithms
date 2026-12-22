/*
 * PROBLEM_CODE: DSA07013
 * PROBLEM_NAME: DSA07013 — TÍNH GIÁ TRỊ BIỂU THỨC HẬU TỐ - 1
 * Submit URL: https://code.ptit.edu.vn/submit/DSA07013
 *
 * Đề bài (Code PTIT DLab — Bài #34/42 — Phần 4: Stack & Queue):
 * Hãy viết chương trình tính giá trị của biểu thức hậu tố S (độ dài <= 20),
 * các toán hạng là các chữ số đơn '0'..'9' và các phép toán gồm `+`, `-`, `*`,
 * `/`.
 *
 * Ví dụ Input:
 * 2
 * 231*+9-
 * 875*+9-
 *
 * Ví dụ Output:
 * -4
 * 34
 * (Giải thích test 1: 231*+9-  =>  3*1 = 3  =>  2+3 = 5  =>  5-9 = -4)
 *
 * Tư duy Stack `stack<int> st;`:
 *   - Duyệt từng ký tự c từ TRÁI sang PHẢI:
 *     + Nếu c là chữ số (`isdigit(c)`): `st.push(c - '0');`
 *     + Nếu c là toán tử (`+ - * /`): rút 2 số trên đỉnh stack:
 *         ⚠️ Số rút RA ĐẦU TIÊN là `b` (vế phải), số rút RA THỨ HAI là `a` (vế
 * trái)! Tính `a + b`, `a - b`, `a * b`, `a / b` rồi `st.push(ket_qua)`!
 *   - Hết xâu: đáp án nằm ở `st.top()`!
 * Tự gõ lời giải bên dưới rồi bấm Cmd + S -> Cmd + Shift + B!
 */

#include <cctype>
#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool hasoprt(char c) {
  if (c == '+' || c == '-' || c == '*' || c == '/')
    return 1;
  return 0;
}

void solve() {
  // Tự code lời giải của bạn tại đây:
  string s;
  cin >> s;
  stack<long long> st;
  for (int i = 0; i < s.size(); i++) {
    if (!hasoprt(s[i])) {
      st.push(s[i] - '0');
    } else {
      long long str1 = st.top();
      st.pop();
      long long str2 = st.top();
      st.pop();
      if (s[i] == '+') st.push(str2 + str1);
      if (s[i] == '-') st.push(str2 - str1);
      if (s[i] == '*') st.push(str2 * str1);
      if (s[i] == '/') st.push(str2 / str1);
    }
  }
  cout << st.top() << "\n";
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
