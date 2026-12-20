/*
 * PROBLEM_CODE: DSA07004
 * PROBLEM_NAME: DSA07004 — ĐẾM SỐ DẤU NGOẶC ĐỔI CHIỀU
 * Submit URL: https://code.ptit.edu.vn/submit/DSA07004
 *
 * Đề bài (Code PTIT DLab — Bài #33/42 — Phần 4: Stack & Queue):
 * Cho xâu S chỉ gồm các ký tự '(' và ')' có độ dài CHẴN (2 <= |S| <= 10^5).
 * Hãy tìm số lượng ÍT NHẤT các dấu ngoặc cần đổi chiều ('(' <-> ')') để xâu S
 * trở thành dãy ngoặc đúng.
 *
 * Ví dụ Input:
 * 4
 * ))((
 * ((((
 * (((())
 * )(())(((
 *
 * Ví dụ Output:
 * 2
 * 2
 * 1
 * 3
 *
 * 2 bước dùng Stack cực gọn:
 *   1. Triệt tiêu hết các cặp `()` đã đúng sẵn:
 *      - Nếu `c == ')' && !st.empty() && st.top() == '('` → `st.pop();`
 *      - Ngược lại → `st.push(c);`
 *   2. Trong stack lúc này chỉ còn các dấu lỗi dạng `)))...(((...`:
 *      Đếm số `open` ('(') và `close` (')') còn lại trong stack.
 *      Công thức đáp án: `(open + 1) / 2 + (close + 1) / 2`!
 * Tự gõ lời giải bên dưới rồi bấm Cmd + S -> Cmd + Shift + B!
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
        if(s[i] == ')' && !st.empty() && st.top() == '(')  
        {
            st.pop();
        } else {
            st.push(s[i]);
        }
    } 
    int open = 0; 
    int close = 0; 
    while(!st.empty()) {
        if(st.top() == '(') open++; 
        if(st.top() == ')') close++; 
        st.pop();
    }
    cout << (open + 1) / 2 + (close + 1) / 2 << "\n";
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
