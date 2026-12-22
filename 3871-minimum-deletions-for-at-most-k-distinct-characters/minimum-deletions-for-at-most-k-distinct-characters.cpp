class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {};
        for(char c:s){
            freq[c-'a']++;
        }
        vector<int>count;
        for(int f:freq){
            if(f>0){
                count.push_back(f);
            }
        }
        sort(count.begin(),count.end());
        int d = (int)count.size()-k;
        if(d<=0){
            return 0;
        }
        int ans = 0;
        for(int i = 0;i<d;i++){
            ans+=count[i];
        }
        return ans;
    }
};