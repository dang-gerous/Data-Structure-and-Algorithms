/*
 * PROBLEM_CODE: DSA07002
 * PROBLEM_NAME: DSA07002 — NGĂN XẾP 2
 * Submit URL: https://code.ptit.edu.vn/submit/DSA07002
 *
 * Đề bài (Code PTIT DLab — Bài #30/42 — Phần 4: Stack & Queue):
 * Yêu cầu bạn xây dựng một ngăn xếp với Q truy vấn (1 <= Q <= 10^5).
 * Dòng đầu nhập số truy vấn Q. Q dòng sau, mỗi dòng là 1 trong 3 lệnh IN HOA:
 *   - `PUSH X` : Thêm số nguyên X vào đỉnh ngăn xếp.
 *   - `POP`    : Xóa phần tử trên cùng (nếu rỗng thì bỏ qua!).
 *   - `PRINT`  : In ra phần tử ở ĐỈNH ngăn xếp (`st.top()`), nếu rỗng thì in `NONE`.
 *
 * Ví dụ Input:
 * 9
 * PUSH 1
 * PUSH 2
 * POP
 * PRINT
 * PUSH 3
 * PRINT
 * POP
 * POP
 * PRINT
 *
 * Ví dụ Output:
 * 1
 * 3
 * NONE
 *
 * Bài này hãy dùng `stack<int> st;` (#include <stack>) để luyện tay 4 hàm chuẩn:
 *   `st.push(x)`, `st.pop()`, `st.top()`, `st.empty()`!
 * Tự gõ lời giải bên dưới rồi bấm Cmd + S -> Cmd + Shift + B!
 */

#include <iostream>
#include <stack>
#include <string>
using namespace std;

void solve() {
    // Tự code lời giải của bạn tại đây:
    string cmd;
    stack<int> st;
    while (cin >> cmd) {
        if(cmd == "PUSH") {
            int x; 
            cin >> x; 
            st.push(x);
        }
        if(cmd == "POP" && !st.empty()) {
            st.top();
            st.pop();
        }
        if(cmd == "PRINT") {
            if(st.empty()) {
                cout << "NONE\n";
            } else {
                cout << st.top() << "\n";
            }
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}
