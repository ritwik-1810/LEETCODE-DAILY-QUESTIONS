class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

        int size = words.size();

        string str = "";

        for(int i=0;i<size;i++)
        {
            str+=words[i];

            if(str==s) return true;
        }

        return false;
        
    }
};