class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
    //   int n = nums.size();
    //   sort(nums.begin(),nums.end());
    //   int ans =1;
    //   for(int i=0;i<n;i++){
    //     long long cost =0;
    //     int cnt =1;
    //     for(int j=i-1;j>=0;j--){
    //         cost += nums[i]-nums[j];
    //         if(cost>k){
    //             break;
    //         }
    //         cnt++;
    //     }
    //   ans = max(ans,cnt);

    //   }
    //   return ans;



    // OPTIMIZE APPROACH --> using sliding window

    sort(nums.begin(),nums.end());
    int n = nums.size();
    int left =0;
    int ans =1;
    long long sum =0;
    for(int right =0;right<n;right++){
        sum += nums[right];
        while((long long)nums[right]*(right-left+1)-sum>k){
            sum = sum-nums[left];
            left++;
        }
        ans = max(ans,right-left+1);
    }
    return ans;
    }
};