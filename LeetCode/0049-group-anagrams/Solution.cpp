class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>m;
// iterate in the string and sort every string 
for(string s:strs){
    string key=s;
    sort(key.begin(),key.end());
    m[key].push_back(s);
}
//grouping of the result list
vector<vector<string>>result;
for(auto i:m){
    result.push_back(i.second);
}
return result;

        
    }
};