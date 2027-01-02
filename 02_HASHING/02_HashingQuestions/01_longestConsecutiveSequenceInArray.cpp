// Given an unsorted array of integers nums, return the length of the longest
// consecutive elements sequence.
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

bool linearSearch(vector<int> arr, int x) {
  for (int i = 0; i < arr.size(); i++) {
    if (arr[i] == x) {
      return true;
    }
  }
  return false;
}

// BRUTE FORCE SOLUTION
// TC - O(n^2) ; SC - O(1)
int longestConsecutiveSequence_BRUTE(vector<int> arr) {
  int longest = 1;
  for (int i = 0; i < arr.size(); i++) { // O(n)
    int x = arr[i];
    int cnt = 1;
    while (linearSearch(arr, x + 1) == true) { // O(n)
      x = x + 1;
      cnt = cnt + 1;
    }
    longest = max(longest, cnt);
  }
  return longest;
}

int main() {
  vector<int> arr = {102, 4, 100, 1, 101, 3, 2, 1, 1};

  cout << longestConsecutiveSequence_BRUTE(arr);

  return 0;
}
