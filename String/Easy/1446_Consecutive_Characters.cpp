class Solution {
public://O(n) is tc and sc is O(1)
    int maxPower(string s) {
        int ans=1;
        for(int i=1;i<s.length();i++)
        {
            int t=1;
            char z=s[i-1];
            while(s[i]==z)
            {
                t++;
                i++;
            }
            ans=max(t,ans);
        }
        return ans;
    }
};
