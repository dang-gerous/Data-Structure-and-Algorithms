/*
 * PROBLEM_CODE: DSA02012
 * PROBLEM_NAME: DSA02012 — DI CHUYỂN TRONG MA TRẬN
 * Submit URL: https://code.ptit.edu.vn/submit/DSA02012
 *
 * Đề bài (Code PTIT DLab — Bài #27/42 — Phần 3: Quay lui & Bảng đếm):
 * Cho ma trận A[M][N] gồm M hàng, N cột (1 <= M, N <= 100).
 * Hãy ĐẾM TẤT CẢ các đường đi từ ô đầu tiên A[0][0] đến ô cuối cùng
 * A[M-1][N-1]. Biết rằng tại mỗi ô chỉ được đi 2 hướng: Xuống dưới (i+1, j)
 * hoặc Sang phải (i, j+1). (Lưu ý: Không có tường cản! Giá trị các ô A[i][j]
 * chỉ để đọc cho đủ input, không chặn đường).
 *
 * Ví dụ Input:
 * 2
 * 2 3
 * 1 2 3
 * 4 5 6
 * 2 2
 * 1 2
 * 3 4
 *
 * Ví dụ Output:
 * 3
 * 2
 *
 * Gợi ý chọn 1 trong 2 cách:
 *   - Cách 1 (Quay lui Try(r, c) giống bài #25): Dễ viết nhưng chỉ nhanh khi M,
 * N nhỏ (~10).
 *   - Cách 2 (Bảng đếm DP `dp[i][j]` — chạy O(M*N) siêu nhanh mọi kích thước!):
 *     Hàng 0 và cột 0 chỉ có đúng 1 cách đi thẳng (`dp[0][j] = 1, dp[i][0] =
 * 1`). Mọi ô còn lại: `dp[i][j] = dp[i - 1][j] + dp[i][j - 1]` (đi từ trên
 * xuống + từ trái sang)! Tự gõ lời giải bên dưới rồi bấm Cmd + S -> Cmd + Shift
 * + B!
 */

#include <iostream>
#include <vector>
using namespace std;

void solve() {
  // Tự code lời giải của bạn tại đây (nhớ vẫn phải đọc hết M*N số A[i][j]
  // nhé!):
  int m, n;
  cin >> m >> n;
  vector<vector<long long>> dp(m, vector<long long>(n,1));
  for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) {
      int x;
      cin >> x;
    }
  }
  for(int i = 1; i < m; i++) {
    for(int j = 1; j < n;j++) {
        dp[i][j] = dp[i-1][j] + dp[i][j-1];
    }
  }
  cout << dp[m - 1][n - 1] << "\n";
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
