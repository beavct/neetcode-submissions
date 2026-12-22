class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char, int> smap, tmap;

        for(char ss:s)
            smap[ss]+=1;
    
        for(char tt:t)
            tmap[tt]+=1;

        if(smap==tmap)
            return true;

        return false;    
    }
};
