#include <memory>
#include <iostream>
#include <vector>

using namespace std;
class Solution {
    public:
      int removeDuplicates(vector<int>& nums) {
        vector<int> ans();
        int curr = nums[0];
        ans.push_back()
        for (int i = 1; i < nums.size(); i++) {

        };
        return 0;
      }
    };

int main() {
    Solution sol = Solution();
    vector<int> in = {-5,4,7,-3,3, 9, 2, 10};
    vector<int> ans = sol.removeDuplicates(in);
    for (int i = 0; i < in.size(); i++) {
      cout << ans[i] << endl;
    }
    return 0;
};

// #include <memory>
// #include <iostream>
// #include <vector>

// using namespace std;
// class Solution {
//     public:
//         vector<int> productExceptSelf(vector<int>& nums) {
//             int size = nums.size();
//             vector<int> pre(nums.size(), 1);
//             vector<int> suff(nums.size(), 1);
//             vector<int> ans(nums.size(), 1);
//             int curr = 1;
//             for (int i = 0; i < size; i++) {
//               ans[i] *= curr;
//               curr *= nums[i];
//             }
//             curr = 1;
//             for (int i = size - 1; i >= 0; i--) {
//               ans[i] *= curr;
//               curr *= nums[i];
//             }

//             return ans;
//         }
//     };

// int main() {
//     Solution sol = Solution();
//     vector<int> in = {1,2,3,4};
//     vector<int> ans = sol.productExceptSelf(in);
//     for (int i = 0; i < in.size(); i++) {
//       cout << ans[i] << endl;
//     }
//     return 0;
// };