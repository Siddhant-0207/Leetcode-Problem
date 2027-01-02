class Solution {
public:
    int secondHighest(string s) {
       int largest =-1;
        int secLargest=-1;
        vector<int> digits;
        for(char ch:s)
        {
            if(isdigit(ch))
            {
               digits.push_back(ch-'0');
            }
        }

        for(int i:digits){
                if(largest<i)
                {
                   
                    secLargest = largest;
                     largest =i;
                }
                else if (i<largest && i>secLargest)
                {
                    secLargest = i;
                }
            }
        return secLargest;
    }
};