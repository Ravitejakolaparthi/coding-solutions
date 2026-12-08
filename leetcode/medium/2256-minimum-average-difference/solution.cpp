class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long int>prefix(n,0);
        vector<long long int>suffix(n,0);
        vector<long long int>avg1(n,0),avg2(n,0);
        prefix[0] = nums[0];
        suffix[n-1] = nums[n-1];
        for(int i = 1;i<n;i++){
            prefix[i]=nums[i]+prefix[i-1];
        }
        for(int i = n-2;i>0;i--){
            suffix[i] = suffix[i+1] + nums[i];
        }
       
        for(int i =0;i<n;i++){
            avg1[i] = (prefix[i]/(i+1));
        }
        for(int i = 0;i<n-1;i++){
            avg2[i] = (suffix[i+1]/(n-i-1));
        }
        vector<int>absavg(n,0);
        for(int i = 0;i<n;i++){
            absavg[i] = abs(avg1[i] - avg2[i]);
        }
        for(int i = 0;i<n;i++){
            cout << absavg[i] << " ";
        }
        auto it = min_element(absavg.begin(),absavg.end());
        int minabsavg = it - absavg.begin();
        return minabsavg;
    }
};