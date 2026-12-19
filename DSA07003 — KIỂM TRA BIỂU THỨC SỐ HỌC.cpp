/*
 * PROBLEM_CODE: DSA07003
 * PROBLEM_NAME: DSA07003 — KIỂM TRA BIỂU THỨC SỐ HỌC
 * Submit URL: https://code.ptit.edu.vn/submit/DSA07003
 *
 * Đề bài: DSA07003 — KIỂM TRA BIỂU THỨC SỐ HỌC
 * 2s · 64.0 MB
 * A−
 * 16
 * A+
 *
 * Cho biểu thức số học, hãy cho biết biểu thức số học có dư thừa các cặp ký
 * hiệu ‘(’,’) ‘ hay không?
 *
 * Input:
 *
 * Dòng đầu tiên đưa vào số lượng bộ test T;
 * Những dòng tiếp theo mỗi dòng đưa vào một bộ test. Mỗi bộ test là một biểu
 * thức.
 *
 * Output:
 *
 * Đưa ra kết quả mỗi test theo từng dòng.
 *
 * Ràng buộc:
 *
 * T, exp thỏa mãn ràng buộc: 1≤T≤100; 2≤length(exp)≤20.
 *
 * Ví dụ:
 *
 * Input
 *
 * Output
 *
 * 3
 *
 * ((a+b))
 *
 * (a + (b)/c)
 *
 * (a + b*(c-d))
 *
 * Yes
 *
 * Yes
 *
 * No
 *
 * Press Cmd + S, then Cmd + Shift + B to Compile + Local Check + Auto-Submit to
 * Code PTIT + Push to GitHub!
 */

#include <iostream>
#include <stack>
#include <string>
using namespace std;

void solve(string s) {
  // Write your solution here!
  stack<char> st;
  for (int i = 0; i < s.size(); i++) {
    if (s[i] != ')') {
      st.push(s[i]);
    } else {
      bool hasOp = false;
      while (!st.empty() && st.top() != '(') {
        char top = st.top();
        st.pop();
        if (top == '+' || top == '-' || top == '*' || top == '/')
          hasOp = true;
      }
      if (!st.empty())
        st.pop();
      if (!hasOp) {
        cout << "Yes\n";
        return;
      }
    }
  }
  cout << "No\n";
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t = 1;
  if (cin >> t) {
    cin.ignore();
    while (t--) {
        string s; 
        getline(cin, s);
      solve(s);
    }
  }
  return 0;
}
