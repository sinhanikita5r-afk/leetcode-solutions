class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int maxProduct = nums[0];
int minProduct = nums[0];
int ans = nums[0];

for(int i = 1; i < n; i++) {

    int tempMax = maxProduct;
    int tempMin = minProduct;

    maxProduct = max(nums[i], max(tempMax * nums[i], tempMin * nums[i]));

    minProduct = min(nums[i], min(tempMax * nums[i], tempMin * nums[i]));

    ans = max(ans, maxProduct);
}

return ans;
    }
};