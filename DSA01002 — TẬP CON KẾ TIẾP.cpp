/*
 * PROBLEM_CODE: DSA01002
 * PROBLEM_NAME: DSA01002 — TẬP CON KẾ TIẾP
 * Submit URL: https://code.ptit.edu.vn/submit/DSA01002
 *
 * Đề bài: DSA01002 — TẬP CON KẾ TIẾP
 * 2s · 64.0 MB
 * A−
 * 16
 * A+
 *
 * Cho hai số N, K và một tập con K phần tử X[] =(X1, X2,.., XK) của 1, 2, ..,
 * N. Nhiệm vụ của bạn là hãy đưa ra tập con K phần tử tiếp theo của X[]. Ví dụ
 * N=5, K=3, X[] ={2, 3, 4} thì tập con tiếp theo của X[] là {2, 3, 5}.
 *
 * Input:
 *
 * Dòng đầu tiên đưa vào số lượng test T.
 * Những dòng kế tiếp đưa vào các bộ test. Mỗi bộ test gồm hai dòng: dòng thứ
 * nhất là hai số N và K; dòng tiếp theo đưa vào K phần tử của X[] là một tập
 * con K phần tử của 1, 2, .., N. T, K, N, X[] thỏa mãn ràng buộc: 1≤T≤100;
 * 1≤K≤N≤103.
 *
 * Output:
 *
 * Đưa ra kết quả mỗi test theo từng dòng.
 *
 * Input
 *
 * Output
 *
 * 2
 *
 * 5  3
 *
 * 1  4  5
 *
 * 5  3
 *
 * 3  4  5
 *
 * 2  3  4
 *
 * 1  2  3
 *
 * Press Cmd + S, then Cmd + Shift + B to Compile + Local Check + Auto-Submit to
 * Code PTIT + Push to GitHub!
 */

#include <algorithm>
#include <climits>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

void solve() {
  // Write your solution here!
  int n, k;
  cin >> n >> k;
  vector<int> a(k + 1);
  for (int i = 1; i <= k; i++)
    cin >> a[i];
  int i = k;
  while (i > 0 && a[i] == n - k + i)
    i--;
if(i > 0) a[i]++;
  for (int j = i + 1; j <= k; j++)
    a[j] = a[j-1] + 1;

  for (int i = 1; i <= k; i++)
    cout << a[i] << " ";
  cout << endl;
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
