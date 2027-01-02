#include <iostream>
using namespace std;

/*
  ASCII concept :-
  -------------
  int x = 'a'; -> 97
  int x = 'a'+1; -> 98 << which is char(98)='b' >>

  general formula :-
  ---------------
  <character> - 'a' = Corresponding index of the character in the hash array
*/

int main() {
  string s;
  cin >> s;

  // precompute
  int hash[256] = {0};
  for (int i = 0; i < s.size(); i++) {
    hash[s[i]]++;
  }

  int q;
  cin >> q;
  while (q--) {
    char c;
    cin >> c;
    // fetch
    cout << hash[c] << endl;
  }

  return 0;
}
