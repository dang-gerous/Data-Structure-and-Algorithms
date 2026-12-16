/*
 * PROBLEM_CODE: DSA07110
 * PROBLEM_NAME: DSA07110 — KIỂM TRA DÃY NGOẶC ĐÚNG
 * Submit URL: https://code.ptit.edu.vn/submit/DSA07110
 *
 * Đề bài (Code PTIT DLab — Bài #31/42 — Phần 4: Stack & Queue):
 * Cho xâu ký tự S chỉ gồm các dấu ngoặc `()`, `[]`, `{}` (1 <= |S| <= 10^5).
 * Hãy kiểm tra xem S có phải là DÃY NGOẶC ĐÚNG hay không.
 * In ra `YES` nếu đúng, ngược lại in ra `NO`.
 *
 * Ví dụ Input:
 * 2
 * [()]{}{[()()]()}
 * [(])
 *
 * Ví dụ Output:
 * YES
 * NO
 *
 * Tư duy Stack `stack<char> st;`:
 *   - Gặp ngoặc mở `(`, `[`, `{`  → `st.push(c);`
 *   - Gặp ngoặc đóng `)`, `]`, `}` →
 *       1) Nếu `st.empty()` → SAI luôn (NO)!
 *       2) Nếu `st.top()` khớp cặp với `c` → `st.pop();`, ngược lại → SAI (NO)!
 *   - Hết xâu: CHỈ ĐÚNG khi `ok && st.empty()` (phòng trường hợp dư ngoặc mở
 * `(((`)! Tự gõ lời giải bên dưới rồi bấm Cmd + S -> Cmd + Shift + B!
 */

#include <iostream>
#include <stack>
#include <string>
using namespace std;

void solve() {
  // Tự code lời giải của bạn tại đây:
    string s; 
    cin >> s; 
    stack<char> st; 
    for(int i = 0; i < s.size(); i++) {
      if(s[i] == '(' || s[i] == '[' || s[i] == '{') {
          st.push(s[i]);
      } else {
        if(st.empty()) { 
          cout << "NO\n"; return; 
        } else {
          char t = st.top();
          if (s[i] == ')' && t == '(' || s[i] == ']' && t == '[' || s[i] == '}' && t == '{') {
            st.pop();
          } else {
            cout << "NO\n";
            return; 
          }
        }
      }
    }
    if(st.empty()) {
        cout << "YES\n";
    } else {
      cout << "NO\n";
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
