/*
 * PROBLEM_CODE: DSA11001
 * PROBLEM_NAME: DSA11001 — CÂY BIỂU THỨC 1
 * Submit URL: https://code.ptit.edu.vn/submit/DSA11001
 *
 * Đề bài (Code PTIT DLab — BÀI CUỐI CÙNG #42/42 — CHẠM MỐC 100%!):
 * Cho biểu thức HẬU TỐ (Postfix) S gồm các chữ cái thường (a..z) và 4 toán tử (+, -, *, /).
 * Hãy xây dựng cây biểu thức và in ra dạng TRUNG TỐ (Infix) tương ứng
 * (⚠️ KHÔNG có dấu ngoặc `()`, mỗi ký tự cách nhau 1 dấu cách!).
 *
 * Ví dụ Input:
 * 2
 * ab+ef*g*-
 * wlrb+-*
 *
 * Ví dụ Output:
 * a + b - e * f * g
 * w * l - r + b
 *
 * 2 cách dùng Stack đều AC sạch (duyệt từ TRÁI sang PHẢI vì input là HẬU TỐ!):
 *   - Cách 1 (`stack<string>`):
 *       Gặp chữ cái -> `st.push(string(1, c))`
 *       Gặp toán tử -> rút `b` trước, `a` sau -> `st.push(a + " " + c + " " + b)`
 *       Cuối cùng in `st.top() << "\n"`!
 *   - Cách 2 (`stack<Node*>` + duyệt Inorder Left -> Root -> Right):
 *       Gặp chữ cái -> `st.push(new Node(c))`
 *       Gặp toán tử -> rút `right`, rút `left`, tạo `p = new Node(c)` nối `p->left`, `p->right` -> `st.push(p)`
 *       Gọi `inorder(st.top())`!
 * Tự gõ lời giải bên dưới rồi bấm Cmd + S -> Cmd + Shift + B để cán đích 100%!
 */

#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool check(char x) {
    if(x == '+' || x == '-' || x == '*' || x == '/') return 1; 
    return 0;
}

void solve() {
    // Tự code lời giải của bạn tại đây:
    string s; 
    cin >> s; 
    stack<string> st; 
    for(int i = 0; i < s.size(); i++) {
        if(!check(s[i])) st.push(string(1, s[i]));
        else {
            string str1 = st.top(); st.pop();
            string str2 = st.top(); st.pop();
            string temp = str2 + ' ' + s[i] + ' ' + str1; 
            st.push(temp);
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
