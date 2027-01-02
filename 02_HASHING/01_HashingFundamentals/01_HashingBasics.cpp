#include <iostream>
#include <vector>
using namespace std;

/*

Hashing :- prestoring && fetching

*/

int main() {
  int n; // n -> size of the array
  cin >> n;
  int arr[n];
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }

  // precompute
  // let the max element that can be stored in the array be 100
  int hash[101] = {0};
  for (int i = 0; i < n; i++) {
    hash[arr[i]]++;
  }

  int q; // q -> number of queries
  cin >> q;
  while (q--) {
    int number;
    cin >> number;
    // fetch
    cout << hash[number] << endl;
  }

  return 0;
}
