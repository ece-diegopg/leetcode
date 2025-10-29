#include <iostream>
#include <map>
#include <unordered_set>
#include <vector>

using namespace std;
int longestConsecutive(vector<int> &nums) {
  // ios_base::sync_with_stdio(false);
  // cin.tie(nullptr);
  if(nums.size() < 2) return nums.size();
  unordered_set<int> ints(nums.begin(), nums.end());
  int currentMaxSequence = 0;
  for(auto num : ints){
      if(ints.find(num-1) != ints.end()) continue;
      int seq = 1;
      while(ints.find(++num) != ints.end()) seq++;
      currentMaxSequence = std::max(currentMaxSequence, seq);
  }
  return currentMaxSequence;
}
// int longestConsecutive(vector<int> &nums) {
//   if (nums.size() == 0 || nums.size() == 1) {
//     return nums.size();
//   }
//   map<int, int> lookup;
//   int longest_con = 1;
//   for (int i = 0; i < nums.size(); i++) {
//     lookup[nums[i]] = 1;
//   }
//   for (auto pair : lookup) {
//     int num = pair.first;
//     int prev = lookup[num - 1];
//     if (!prev) {
//       int flag = 1;
//       int sequence_size = 0;
//       for (int j = 1; j <= nums.size() && flag; j++) {
//         int next = lookup[num + j];
//         if (next) {
//           sequence_size = j + 1;
//         } else {
//           flag = 0;
//         }
//       }
//       if (sequence_size > longest_con) {
//         longest_con = sequence_size;
//       }
//     }
//   }
//   return longest_con;
// }
int main() {
  vector<int> testc = {0, 3, 7, 2, 5, 8, 4, 6, 0, 1};
  int lc = longestConsecutive(testc);
  cout << lc << endl;
  return 0;
}