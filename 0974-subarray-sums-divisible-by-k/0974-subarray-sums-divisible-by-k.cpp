class Solution {
public:
    int subarraysDivByK(vector<int>& a, int k) {
        vector<int> cnt(k, 0);
        cnt[0] = 1;
        long long dem = 0;
        long long sum = 0;
        for (int x=0; x<a.size(); x++) {
            sum += a[x];
            long long ans = (((sum % k) + k) % k);
            dem += cnt[ans];
            cnt[ans]++;
        }
        return dem;
    }
};