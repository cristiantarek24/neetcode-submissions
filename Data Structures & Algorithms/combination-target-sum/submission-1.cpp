vector<vector<int>> res;
vector<int> cur;
int n, t;
void rec(int i, int sum, vector<int> &a){
        if(i == n){
            if(sum == t)
                res.push_back(cur);
            return;
        }

        rec(i + 1, sum, a);

        if(sum + a[i] <= t){
            cur.push_back(a[i]);
            rec(i, sum + a[i], a);
            cur.pop_back();
        }
    }

class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        res.clear();
        cur.clear();
        n = (int)nums.size();
        t = target;
        rec(0, 0, nums);
        return res;
    }
};
