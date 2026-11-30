class Solution {
public:
    int maxNumberOfBalloons(string text) {
        vector<int> hash(26);
        for(auto &x:text){
            hash[x-'a']++;
        }
        int a=10000;
        a=min({a,hash[1],hash[0],hash['o'-'a']/2,hash['l'-'a']/2,hash['n'-'a']});
        return a;
    }
};