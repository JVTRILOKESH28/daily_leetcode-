// class Solution {
// public:
//     vector<int> toggleLightBulbs(vector<int>& bulbs) {
//         int n = bulbs.size();

//         vector<int> ans;
//         vector<int> curr_off(101, 0);

//         for (int i = 0; i < n; i++) {
//             curr_off[bulbs[i]] ^= 1;
//         }

//         for (int i = 0; i < 101; i++) {
//             if (curr_off[i] == 1) {
//                 ans.push_back(i);
//             }
//         }

//         return ans;
//     }
// };


class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mp;

        for (int x : bulbs) {
            mp[x] ^= 1;
        }

        vector<int> ans;

        for (auto it : mp) {
            if (it.second == 1) {
                ans.push_back(it.first);
            }
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};

// 0 ^ 1 = 1
// 1 ^ 1 = 0
// sometimes instead of using if else statements try binary operators