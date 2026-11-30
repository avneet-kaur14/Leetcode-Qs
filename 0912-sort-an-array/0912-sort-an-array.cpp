class Solution {
public:

    void heapify(long long i,vector<int>& nums,int n){
        long long int li=2*i+1;
        long long int ri=2*i+2;
        int max=i;
        if(li<n && nums[li]>nums[max]){
            max=li;
        }
        if(ri<n && nums[ri]>nums[max]){
            max=ri;
        }

        if(max!=i){
            swap(nums[max],nums[i]);
            heapify(max,nums,n);
        }
    }
    vector<int> sortArray(vector<int>& nums) {
        int n=nums.size();

        for(int i=n/2;i>=0;i--){
            heapify(i,nums,n);
        }

        for(int i=n-1;i>=0;i--){
            swap(nums[0],nums[i]);
            heapify(0,nums,i);
        }
        return nums;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna