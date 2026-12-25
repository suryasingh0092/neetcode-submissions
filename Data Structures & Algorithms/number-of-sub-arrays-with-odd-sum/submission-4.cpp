class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        int n = arr.size();
        long long ans = 0;
        const int mod = 1e9+7;
        long long even = 1, odd = 0, sum = 0;

        for(int i = 0; i < n; i++){
            sum += arr[i];
            if(sum % 2 != 0){
                ans += even;
                odd++;
            } else {
                ans += odd;
                even++;
            }
        }
        return ans % mod;
    }
};