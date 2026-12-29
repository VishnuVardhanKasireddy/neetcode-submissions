class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> count(26,0);
        for(char t : tasks){
            count[t -'A']++;
        }
        priority_queue<int> maxheap;
        for(int c : count){
            if(c>0)
                maxheap.push(c);
        }
        int time=0;
        queue<pair<int,int>> q;
        while(!q.empty() || !maxheap.empty()){
            time++;
            if(maxheap.empty())
                time=q.front().second;
            else{
                int cnt = maxheap.top()-1;
                maxheap.pop();
                if(cnt>0)
                    q.push({cnt,time+n});
            }

            if(!q.empty() && q.front().second==time){
                maxheap.push(q.front().first);
                q.pop();
            }
        }
        return time;
    }
};
