/*
 * PROBLEM_CODE: DSA01005
 * PROBLEM_NAME: DSA01005 — SINH HOÁN VỊ
 * Submit URL: https://code.ptit.edu.vn/submit/DSA01005
 *
 * Đề bài (Code PTIT DLab — Bài #21/42 — Phần 3: Sinh kế tiếp & Quay lui):
 * Cho số nguyên dương N (1 <= N <= 10).
 * Hãy liệt kê TẤT CẢ các hoán vị của 1, 2, ..., N theo thứ tự từ điển.
 * Mỗi hoán vị viết liền các số không dấu cách, các hoán vị cách nhau 1 dấu cách!
 *
 * Ví dụ Input:
 * 2
 * 2
 * 3
 *
 * Ví dụ Output:
 * 12 21
 * 123 132 213 231 312 321
 *
 * 2 cách code cực chuẩn (học cả 2 càng tốt!):
 *   - Cách 1 (STL phòng thi): Khởi tạo `1..N` rồi dùng vòng `do { ... } while (next_permutation(...));`
 *   - Cách 2 (Quay lui Try(i) với mảng `bool used[15]`):
 *     Với ô thứ i, thử `j = 1..n`: nếu `!used[j]` thì gán `a[i] = j`, đánh dấu `used[j] = true`,
 *     gọi `Try(i + 1)`, xong nhớ hoàn tác `used[j] = false;`!
 * Tự gõ lời giải bên dưới rồi bấm Cmd + S -> Cmd + Shift + B!
 */

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void solve() {
    // Tự code lời giải của bạn tại đây:
    int n; 
    cin >> n; 
    vector<int> a(n+1); 
    for(int i = 1; i <= n; i++) a[i] = i; 
    do {
        for(int i = 1; i <= n; i++) cout << a[i];
        cout << " ";
    } while (next_permutation(a.begin() + 1, a.end())); 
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
