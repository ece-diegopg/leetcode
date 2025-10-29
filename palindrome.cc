#include <cctype>
#include <iostream>
#include <string>

using namespace std;

bool isPalindrome(string s) {
  s.erase(remove_if(s.begin(), s.end(),[](unsigned char c) { return !isalnum(c); }),s.end());
  int len = s.size();
  int pp = len - 1;
  cout << s << endl;
  if (len % 2) {
    len--;
  }
  for (int i = 0; i < len / 2; i++) {
    cout << s[i] << "-" << s[pp] << endl;
    if (tolower(s[i]) != tolower(s[pp])) {
      return false;
    }
    pp--;
  }
  return true;
}
int main() {
  cout << isPalindrome("A man, a plan, a canal: Panama") << endl;
  return 0;
}