/*
 * PROBLEM_CODE: DSA07001
 * PROBLEM_NAME: DSA07001 — NGĂN XẾP 1
 * Submit URL: https://code.ptit.edu.vn/submit/DSA07001
 *
 * Đề bài (Code PTIT DLab — Bài #29/42 — Mở màn Phần 4: Stack & Queue!):
 * Cho một ngăn xếp các số nguyên. Các thao tác gồm 3 lệnh đọc đến hết input
 * (EOF):
 *   - `push X` : Thêm số nguyên X vào đỉnh ngăn xếp.
 *   - `pop`    : Xóa phần tử trên cùng (nếu ngăn xếp rỗng thì bỏ qua, KHÔNG
 * được crash!).
 *   - `show`   : In ra toàn bộ ngăn xếp từ ĐÁY lên ĐỈNH (cách nhau dấu cách);
 *                nếu ngăn xếp rỗng thì in ra `empty`.
 *
 * Ví dụ Input:
 * push 3
 * push 5
 * show
 * push 7
 * show
 * pop
 * pop
 * show
 *
 * Ví dụ Output:
 * 3 5
 * 3 5 7
 * 3
 *
 * Mẹo cực gọn trong C++:
 * 1. Dùng `vector<int> st;` làm ngăn xếp (vì `show` cần duyệt in từ đáy lên
 * đỉnh `for (int x : st)`!).
 * 2. Đọc đến hết file bằng `string cmd; while (cin >> cmd) { ... }` (KHÔNG có
 * số bộ test T!). Tự gõ lời giải bên dưới rồi bấm Cmd + S -> Cmd + Shift + B!
 */

#include <iostream>
#include <string>
#include <vector>
using namespace std;

void solve() {
  // Tự code lời giải của bạn tại đây:
  string cmd;
  vector<int> st;
  while (cin >> cmd) {
    
    if (cmd == "push") {
        int x; 
        cin >> x;
        st.push_back(x);
    }
    if(cmd == "pop" && !st.empty()) st.pop_back();
    if (cmd == "show") {
        if (st.empty()) {
            cout << "empty\n";
        } else {
        for(auto x : st) cout << x << " ";
        cout << "\n";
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
