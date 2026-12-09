class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int time=0;
        priority_queue<int> pq;
        queue<pair<int,int>> q;
        vector<int> freq(26,0);

        for(char ch:tasks){
            freq[ch-'A']++;
        }

        for(int f:freq){
            if(f>0){
                pq.push(f);
            }
        }

        while(!pq.empty() || !q.empty()){
            time++;
            if(!q.empty() && q.front().second<=time){
                pq.push(q.front().first);
                q.pop();
            }

            if(!pq.empty()){
                int f=pq.top();
                pq.pop();

                f--;
                if(f>0) q.push({f,time+n+1});
            }
        }
        return time;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna