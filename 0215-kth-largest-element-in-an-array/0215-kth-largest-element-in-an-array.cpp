class Solution {
public:
    void heapify(int idx,vector<int>& nums,int n){
        int li=idx*2+1;
        int ri=idx*2+2;
        int maxI=idx;

        if(li<n && nums[li]>nums[maxI]) maxI=li;
        if(ri<n && nums[ri]>nums[maxI]) maxI=ri;
        if(maxI!=idx){
            swap(nums[maxI],nums[idx]);
            heapify(maxI,nums,n);
        }
    }
    int findKthLargest(vector<int>& nums, int k) {
        int n=nums.size();
        for(int i=n/2-1;i>=0;i--){
            heapify(i,nums,n);
        }
        for(int i=0;i<k-1;i++){
            swap(nums[0],nums[n-1]);
            n--;
            heapify(0,nums,n);
        }
        return nums[0];
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna