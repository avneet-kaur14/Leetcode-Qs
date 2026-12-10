class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int grpSz) {
        if(hand.size()%grpSz != 0) return false;
        map<int,int> mp;
        for(int x : hand){
            mp[x]++;
        }
        while(!mp.empty()){
            int st=mp.begin()->first;
            for(int i=0;i<grpSz;i++){
                int curr=st+i;
                if(mp.find(curr)==mp.end()) return false;
                mp[curr]--;
                if(mp[curr]==0) mp.erase(curr);
            }
        }
        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna