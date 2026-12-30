#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int maxConsecutiveOnes(vector<int>arr) {
  int maxi=0;
  int cnt=0;

  for (int i=0; i<arr.size(); i++) {
    if (arr[i] == 1) {
      cnt++;
      maxi=max(cnt, maxi);
    } else {
      cnt=0;
    }
  }
  return maxi;
}

int main() {
  vector<int>arr={1,2,3,1,1,1,1,2,3,1,1,1}; //answer -> 4
  cout<<maxConsecutiveOnes(arr);
  return 0;
}
