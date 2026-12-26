class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> hash(101,0);
        int n=bulbs.size();
        for(int i=0;i<n;i++){
            hash[bulbs[i]]++;
        }
        set<int> s;
        for(int i=0;i<n;i++){
            if(hash[bulbs[i]]%2!=0){
                s.insert(bulbs[i]);
            }
        }
        vector<int> ans(s.begin(),s.end());
        return ans;
    }
};