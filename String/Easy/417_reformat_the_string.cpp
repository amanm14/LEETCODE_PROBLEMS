class Solution {
public://0(n) is tc and sc
    string reformat(string s) {
        int n_dig=0;
        int n_letter=0;
        int size= s.size();

        for (int i=0; i<size; i++){
            if (isdigit(s[i])) n_dig++;
            else n_letter++;
        }

        if ((size%2==0) && (n_dig==n_letter));
        else if ((size!=0) && (n_dig-n_letter==1)||(n_letter-n_dig==1));
        else return "";

        string str=s;
        //CASE-1 |n_dig-n_letter|=1, if n_dig>n_letter then MUST START WITH DIGIT
        // digit indices will be 0, 2, 4, ...
        //letter indices will be 1, 3, 5,...

        //CASE-2 |n_dig-n_letter|=1, if n_dig<n_letter then MUST START WITH LETTER
        // letter indices will be 0, 2, 4, ...
        // digit indices will be 1, 3, 5,...

        //if n_dig=n_letter, lets choose to start with digit only
        int dig_ptr;
        int letter_ptr;

        if (n_dig>n_letter || n_dig==n_letter){
            dig_ptr=0;
            letter_ptr=1;
        }
        else{
            letter_ptr=0;
            dig_ptr=1;
        }

        for (int i=0; i<s.size(); i++){
            if (isdigit(s[i]) && dig_ptr<size){
                str[dig_ptr]=s[i];
                dig_ptr+=2;
            }
            else if (!isdigit(s[i]) && letter_ptr<size){
                str[letter_ptr]=s[i];
                letter_ptr+=2;
            }
        }
        return str;
    }
};
