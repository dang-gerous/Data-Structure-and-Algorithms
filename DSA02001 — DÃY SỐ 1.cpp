/*
 * PROBLEM_CODE: DSA02001
 * PROBLEM_NAME: DSA02001 — DÃY SỐ 1
 * Submit URL: https://code.ptit.edu.vn/submit/DSA02001
 *
 * Đề bài (Code PTIT DLab — Bài #24/42 — Phần 3: Sinh kế tiếp & Quay lui):
 * Cho dãy số A[] gồm N số nguyên dương (1 <= N <= 10).
 * Tam giác đặc biệt của dãy số A[] được tạo ra như sau:
 *   - Hàng đầu tiên là dãy A[].
 *   - Mỗi hàng tiếp theo ít hơn hàng trước 1 phần tử, với phần tử thứ i bằng
 *     tổng 2 phần tử kề nhau ở hàng ngay trên nó: next[i] = a[i] + a[i + 1].
 *   - Dừng lại khi hàng chỉ còn đúng 1 phần tử.
 *
 * ⚠️ BẪY ĐỊNH DẠNG OUTPUT:
 *   Mỗi hàng bọc trong ngoặc vuông `[...]`, giữa các số có 1 dấu cách,
 *   KHÔNG có dấu cách thừa trước dấu `]`!
 *
 * Ví dụ Input:
 * 1
 * 5
 * 1 2 3 4 5
 *
 * Ví dụ Output:
 * [1 2 3 4 5]
 * [3 5 7 9]
 * [8 12 16]
 * [20 28]
 * [48]
 *
 * Tự gõ lời giải bên dưới (dùng hàm đệ quy `Try(vector<int> a)`)
 * rồi bấm Cmd + S -> Cmd + Shift + B!
 */

#include <iostream>
#include <vector>
using namespace std;

void Try(vector<int> a) {
  int k = a.size();
    if (k < 1) return;
    cout << '[';
    for(int i = 0; i < k; i++)  {
        cout << a[i];
        if (i < k - 1) cout << " ";
    }
    cout << "]\n";
    vector<int> next(k - 1);
    for(int i = 0; i < k - 1; i++) {
        next[i] = a[i] + a[i+1];
    }
    Try(next);
  }

void solve() {
  // Tự code lời giải của bạn tại đây:
  int n;
  cin >> n;
  vector<int> a(n);
  for (int i = 0; i < n; i++)
    cin >> a[i];
  Try(a);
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
