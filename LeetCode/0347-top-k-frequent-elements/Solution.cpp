class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>m;
        //counting
        for(int i: nums){
            int key=i;
            int value= m[key]+1;
            m[key]=value;
        }
     // for condition
     vector<pair<int,int>>freq;
     for(auto i:m){
        freq.push_back({i.second,i.first});
    }
    sort(freq.rbegin(),freq.rend());

    vector<int>result;
    for(int i=0;i<k;i++){
        result.push_back(freq[i].second);
    }
    return result;
    }
};