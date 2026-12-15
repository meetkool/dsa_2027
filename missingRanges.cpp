class Solution {
  public:
    vector<vector<int>> missingRanges(vector<int> &arr, int lower, int upper) {
        vector<vector<int>> res;
        int l = lower;

        for (int i = 0; i < arr.size(); i++) {
            if (arr[i] > l) {
                res.push_back({l, arr[i] - 1}); // Seedha -1, sign check nahi
            }
            l = arr[i] + 1; // Seedha +1
        }

        // Aakhiri element ke baad agar upper bacha ho
        if (l <= upper) {
            res.push_back({l, upper});
        }

        return res;
    }
};
