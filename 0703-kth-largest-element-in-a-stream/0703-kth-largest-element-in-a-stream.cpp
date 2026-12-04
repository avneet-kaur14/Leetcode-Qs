class KthLargest {
public:
    vector<int> heap;
    int a;
    void heapify(int idx,vector<int>& nums,int n){
        int li=2*idx+1;
        int ri=2*idx+2;
        int minI=idx;
        if(li<n && nums[li]<nums[minI]) minI=li;
        if(ri<n && nums[ri]<nums[minI]) minI=ri;
        if(minI!=idx){
            swap(nums[idx],nums[minI]);
            heapify(minI,nums,n);
        } 
    }
    KthLargest(int k, vector<int>& nums) {
        a=k;
        for(int x:nums){
            add(x);
        }
    }
    
    int add(int val) {
        if(a>heap.size()){
            heap.push_back(val);

            int idx=heap.size()-1;
            while(idx>0){
                int par=(idx-1)/2;
                if(heap[par]>heap[idx]){
                    swap(heap[par],heap[idx]);
                    idx=par;
                }else{
                    break;
                }
            }
        }else if(val>heap[0]){
            heap[0]=val;
            heapify(0,heap,heap.size());
        }
        return heap[0];
    }
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna