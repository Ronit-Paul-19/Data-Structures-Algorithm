#include <iostream>
#include <map>
using namespace std;

int main() {
  // 1. unordered_map
  // 2. map <key, value>, where value is the frequency
  int n;
  cin >> n;
  int arr[n];
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }

  // precompute
  map<int, int> mpp;
  for (int i = 0; i < n; i++) {
    mpp[arr[i]]++;
  }

  int q;
  cin >> q;
  while (q--) {
    int number;
    cin >> number;
    // fetch
    cout << mpp[number] << endl;
  }

  return 0;
}
