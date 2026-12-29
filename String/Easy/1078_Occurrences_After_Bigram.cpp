class Solution {
public://0(n) is sc and tc
    vector<string> findOcurrences(string text, string first, string second) {
        
        //work
        vector<string>help,result;

        stringstream cc(text);

        string word;

        while(cc >> word)
            help.push_back(word);


        for(int i=1;i<help.size()-1;i++)
        {
            
            if(help[i-1] == first && help[i]==second )
            {
                result.push_back(help[i+1]);
            }
        }

        return result;
    }
};
