/*
 * PROBLEM_CODE: DSA02006
 * PROBLEM_NAME: DSA02006 — DÃY CON TỔNG BẰNG K
 * Submit URL: https://code.ptit.edu.vn/submit/DSA02006
 *
 * Đề bài (Code PTIT DLab — Bài #26/42 — Phần 3: Quay lui):
 * Cho dãy số A[] gồm N số nguyên dương đôi một khác nhau và số K
 * (1 <= N <= 10, 1 <= K <= 100).
 * Hãy đưa ra TẤT CẢ các dãy con của A[] sao cho tổng các phần tử trong dãy con
 * bằng ĐÚNG K. Các dãy con được sắp xếp theo thứ tự từ điển tăng dần, và các số
 * bên trong mỗi dãy con cũng tăng dần, in theo dạng `[x1 x2 ...]` cách nhau 1
 * dấu cách. Nếu KHÔNG tìm thấy dãy con nào có tổng bằng K, in ra -1.
 *
 * Ví dụ Input:
 * 2
 * 5 50
 * 5 10 15 20 25
 * 8 53
 * 15 22 14 26 32 9 16 8
 *
 * Ví dụ Output:
 * [5 10 15 20] [5 20 25] [10 15 25]
 * [8 9 14 22] [8 14 15 16] [15 16 22]
 *
 * Gợi ý tư duy Quay lui:
 * 1. BẮT BUỘC `sort(a.begin(), a.end())` tăng dần trước!
 * 2. Hàm `Try(int start, int curSum, vector<int>& cur)`:
 *    - Nếu `curSum == k`: in `[cur]` + đánh dấu `found = true` rồi `return;`
 *    - Duyệt `j` từ `start` đến `n - 1`: nếu `curSum + a[j] <= k`:
 *        `cur.push_back(a[j]);`
 *        `Try(j + 1, curSum + a[j], cur);`
 *        `cur.pop_back();` (Quay lui — trả lại trạng thái cũ!)
 * Tự gõ lời giải bên dưới rồi bấm Cmd + S -> Cmd + Shift + B!
 */

#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int n, k;
vector<int> a(15);
vector<int> cur;
bool found;

void Try(int start, int curSum) {
  if (curSum == k) {
    found = true;
    cout << "[";
    for (int i = 0; i < cur.size(); i++) {
      if (i > 0)
        cout << " ";
      cout << cur[i];
    }
    cout << "] ";
    return;
  }
  if (start == n || curSum > k)
    return;

  for (int i = start; i < n; i++) {
    if (curSum + a[i] <= k) {
      cur.push_back(a[i]);
      Try(i + 1, curSum + a[i]);
      cur.pop_back();
    }
  }
}

void solve() {
  // Tự code lời giải của bạn tại đây:
  found = false;
  cur.clear();
  cin >> n >> k;
  for (int i = 0; i < n; i++)
    cin >> a[i];
  sort(a.begin(), a.begin() + n);
  Try(0, 0);
  if (!found)
    cout << -1;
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
