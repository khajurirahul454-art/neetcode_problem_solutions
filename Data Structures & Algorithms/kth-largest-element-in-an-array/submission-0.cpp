class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int> pq;
        for(int i :nums){
            pq.push(i);
        }
        int s;
        for(int i = 0;i<k;i++){
           s = pq.top();
           pq.pop();
        }
        return s;
    }
};
