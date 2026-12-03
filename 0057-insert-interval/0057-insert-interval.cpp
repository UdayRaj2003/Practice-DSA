
class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& in,
                               vector<int>& ni) {

        vector<vector<int>> ans;
        bool inserted = false;

        for (int i = 0; i < in.size(); i++) {

            // Current interval is completely before ni
            if (in[i][1] < ni[0]) {
                ans.push_back(in[i]);
            }

            // Current interval is completely after ni
            else if (ni[1] < in[i][0]) {

                if (!inserted) {
                    ans.push_back(ni);
                    inserted = true;
                }

                ans.push_back(in[i]);
            }

            // Overlapping intervals
            else {
                ni[0] = min(ni[0], in[i][0]);
                ni[1] = max(ni[1], in[i][1]);
            }
        }

        // If ni was never inserted
        if (!inserted) {
            ans.push_back(ni);
        }

        return ans;
    }
};
