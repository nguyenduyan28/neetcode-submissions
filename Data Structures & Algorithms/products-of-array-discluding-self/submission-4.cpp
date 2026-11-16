class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector <int> res;
        int total = 1;
        int n_zero = 0;
        int no_zero_total = 1;
        for (auto v : nums) {
            total *= v;
            if (v != 0) {
                no_zero_total *= v;
            } else {
                n_zero++;
            }
        }
        for (auto v : nums) {
            if (v == 0) {
                if (n_zero > 1) {
                    res.push_back(0);
                }
                else {
                    res.push_back(no_zero_total);
                }
            }
            else {
                res.push_back(total / v);
            }
        }
        return res;
    }
};
