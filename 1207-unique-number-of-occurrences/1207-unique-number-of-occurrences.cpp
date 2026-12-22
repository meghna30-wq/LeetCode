class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int>freq;
        unordered_set<int>s;
        for(int i=0;i<arr.size();i++){
            freq[arr[i]]++;            
        }
        for(auto x:freq){
            s.insert(x.second);
        }
        return freq.size()==s.size();
    }    
};