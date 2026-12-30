#include <iostream>
#include <utility>
#include <vector>
using namespace std;

void moveZeroesToEnd_BRUTE(vector<int> &arr) {
  vector<int> nonZeroTemp;

  // store all the non zero elements in a temporary array
  for (int i = 0; i < arr.size(); i++) {
    if (arr[i] != 0) {
      nonZeroTemp.push_back(arr[i]);
    }
  }

  // move all non zero elements to the front of the array
  for (int i = 0; i < nonZeroTemp.size(); i++) {
    arr[i] = nonZeroTemp[i];
  }

  // store zero in all the remaining indices till the last
  for (int i = nonZeroTemp.size(); i < arr.size(); i++) {
    arr[i] = 0;
  }
}

// OPTIMAL SOLUTION - 2 pointer approach /* TC = O(n) */
void moveZeroesToEnd_OPTIMAL(vector<int> &arr) {
  int j = -1;

  for (int i = 0; i < arr.size(); i++) {
    if (arr[i] == 0) {
      j = i;
      break;
    }
  }

  if (j == -1)
    return; // No zero found

  for (int i = j + 1; i < arr.size(); i++) {
    if (arr[i] != 0) {
      swap(arr[i], arr[j]);
      j++;
    }
  }
}

int main() {
  vector<int> arr = {0, 1, 0, 3, 12};
  moveZeroesToEnd_OPTIMAL(arr);
  for (auto el : arr) {
    cout << el << " ";
  }
  return 0;
}
