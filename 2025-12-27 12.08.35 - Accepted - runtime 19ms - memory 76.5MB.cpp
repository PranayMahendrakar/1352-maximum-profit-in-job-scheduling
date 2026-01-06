class Solution {
    public:
        int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
                int n = startTime.size();
                        vector<tuple<int,int,int>> jobs(n);
                                for (int i = 0; i < n; i++) jobs[i] = {endTime[i], startTime[i], profit[i]};
                                        sort(jobs.begin(), jobs.end());
                                                vector<pair<int,int>> dp = {{0, 0}};
                                                        for (auto& [end, start, p] : jobs) {
                                                                    auto it = upper_bound(dp.begin(), dp.end(), make_pair(start, INT_MAX));
                                                                                int prevProfit = std::prev(it)->second;
                                                                                            if (prevProfit + p > dp.back().second) dp.push_back({end, prevProfit + p});
                                                                                                    }
                                                                                                            return dp.back().second;
                                                                                                                }
                                                                                                                };