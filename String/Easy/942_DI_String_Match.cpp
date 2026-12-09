class Solution {
public://0(n) is tc and sc
    vector<int> diStringMatch(string s) 
    {
        vector<int>perm;
        int d=s.length();
        int ii=0;
        for(int i=0; i<s.length(); i++)
        {
            if(s[i]=='D')
            {
                perm.push_back(d);
                d--;
            }
            else
            {
                perm.push_back(ii);
                ii++;
            }
        }
        perm.push_back(d);
        return perm;    
    }
};
