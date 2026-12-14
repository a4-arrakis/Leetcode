class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        vector<int> res;
        while(!nums.empty()) {
            int a=*min_element(nums.begin(), nums.end());
            nums.erase(find(nums.begin(), nums.end(), a));
            int b =*min_element(nums.begin(), nums.end());
            nums.erase(find(nums.begin(), nums.end(), b));
            res.push_back(b);
            res.push_back(a);
        }
        return res;
    }
};