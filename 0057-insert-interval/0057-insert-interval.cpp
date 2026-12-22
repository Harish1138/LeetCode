class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {

        vector<vector<int>> res;

        if(intervals.size() == 0) {
            res.push_back(newInterval);
            return res;
        }

        sort(intervals.begin(), intervals.end(),
        [](vector<int>& a, vector<int>& b) {
            return a[0] < b[0];
        });

        bool found = false;

        for(int i = 0; i < intervals.size(); i++) {

            if(found == false && intervals[i][0] >= newInterval[0]) {
                res.push_back(newInterval);
                found = true;
            }

            res.push_back(intervals[i]);
        }

        // If newInterval belongs at the end
        if(found == false) {
            res.push_back(newInterval);
        }

        sort(res.begin(), res.end(),
        [](vector<int>& a, vector<int>& b) {
            return a[0] < b[0];
        });

        int start1 = res[0][0];
        int end1 = res[0][1];

        vector<vector<int>> ans;

        for(int i = 1; i < res.size(); i++) {

            int start2 = res[i][0];
            int end2 = res[i][1];

            if(start2 <= end1) {
                end1 = max(end1, end2);
                continue;
            }

            ans.push_back({start1, end1});

            start1 = start2;
            end1 = end2;
        }

        ans.push_back({start1, end1});

        return ans;
    }
};