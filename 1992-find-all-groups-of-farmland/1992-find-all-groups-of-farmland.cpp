
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {

            for (int j = 0; j < n; j++) {

                if (land[i][j] == 1) {

                    int top = i;
                    int left = j;

                    int right = j;

                    while (right + 1 < n && land[i][right + 1] == 1) {
                        right++;
                    }

                    int bottom = i;

                    while (bottom + 1 < m && land[bottom + 1][j] == 1) {
                        bottom++;
                    }

                    ans.push_back({top, left, bottom, right});

                    for (int r = top; r <= bottom; r++) {
                        for (int c = left; c <= right; c++) {
                            land[r][c] = 0;
                        }
                    }
                }
            }
        }

        return ans;
    }
};
