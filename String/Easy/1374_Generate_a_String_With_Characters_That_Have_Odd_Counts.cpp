class Solution {
public://O(n) is tc and O(1) is sc if we are not  conisering hte output space
    string generateTheString(int n) {
        string z="";
        if(n%2==0)
        {
            z.push_back('a');
            for(int i=0;i<n-1;i++)
            {
                z.push_back('b');
            }
            
        }
        else{
            for(int i=0;i<n;i++)
            {
                z.push_back('a');
            }
        }
        return z;
    }
};
