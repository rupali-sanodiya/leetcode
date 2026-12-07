class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int>need;
        unordered_map<char,int>have;
        for(int i=0;i<ransomNote.size();i++){
            need[ransomNote[i]]++;
        }
        for(int i=0;i<magazine.size();i++){
            have[magazine[i]]++;
        }

        for(auto i=need.begin();i!=need.end();i++){
           char c=i->first;
           int k=i->second;
           int g=have[c];
           if(g<k){
            return false;
           }
        }
        return true;
    }
};