// left rotate an array by K places
#include <ios>
#include <iostream>
#include <vector>
using namespace std;

// BRUTE FORCE - REPEATEDLY ROTATING THE ARRAY
void leftRotateByK_brute(vector<int> &nums, int k) {
  if (nums.size() <= 1) {
    return;
  }

  int n = nums.size();

  k = k % n; // this is done to reduce the number of repeated rotation since
             // rotating by n+k means rotating by k since n rotations will make
             // the array in its original position

  for (int rotation = 0; rotation < k; rotation++) {
    int first = nums[0];

    for (int index = 1; index < n; index++) {
      nums[index - 1] = nums[index];
    }

    nums[n - 1] = first;
  }
}

// BETTER APPROACH - Storing the first k elements in a temporary safe array and
// after shifting the remaining elements to the left we place all the
// temporarily stored elements in the last k positions
void leftRotateByK_better(vector<int> &nums, int k) {
  if (nums.size() <= 1) {
    return;
  }

  int n = nums.size();

  k = k % n; // this is done to reduce the number of repeated rotation since
             // rotating by n+k means rotating by k since n rotations will make
             // the array in its original position

  vector<int> temp(k);

  // store the first k element safely
  for (int i = 0; i < k; i++) {
    temp[i] = nums[i];
  }
  // move the remaining elements to the left
  for (int i = k; i < n; i++) {
    nums[i - k] = nums[i];
  }
  // place the protected block in the final k positions
  for (int i = 0; i < k; i++) {
    nums[n - k + i] = temp[i];
  }
}

// OPTIMAL APPROACH - USING THE REVERSAL ALGORITHM
// Reverses the elements inside the inclusive index range.
void reverseRange(vector<int> &nums, int left, int right) {
  while (left < right) {
    swap(nums[left], nums[right]);
    left++;
    right--;
  }
}

void leftRotateByK_optimal(vector<int> &nums, int k) {
  if (nums.size() <= 1) {
    return;
  }

  int n = nums.size();

  k = k % n;
  if (k == 0) {
    return;
  }

  // Prepare both blocks before exchanging their positions.
  reverseRange(nums, 0, k - 1);
  reverseRange(nums, k, n - 1);

  // Restore internal order after the block positions are exchanged.
  reverseRange(nums, 0, n - 1);
}

int main() {
  vector<int> nums = {1, 2, 3, 49, 2};
  int k = 3;
  cout << "before left rotation by 1 :- ";

  for (auto el : nums)
    cout << el << " ";
  cout << endl;

  leftRotateByK_brute(nums, k);

  cout << "after left rotation by 1 :- ";

  for (auto el : nums)
    cout << el << " ";
  cout << endl;

  return 0;
}
