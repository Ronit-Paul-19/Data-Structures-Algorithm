// left rotate an array by 1
#include <ios>
#include <iostream>
#include <vector>
using namespace std;

void leftRotateBy1(vector<int> &nums) {
  int temp = nums[0];
  for (int i = 1; i < nums.size(); i++) {
    nums[i - 1] = nums[i];
  }
  nums[nums.size() - 1] = temp;
}

int main() {
  vector<int> nums = {1, 2, 3, 49, 2};
  cout << "before left rotation by 1 :- ";

  for (auto el : nums)
    cout << el << " ";
  cout << endl;

  leftRotateBy1(nums);

  cout << "after left rotation by 1 :- ";

  for (auto el : nums)
    cout << el << " ";
  cout << endl;

  return 0;
}
