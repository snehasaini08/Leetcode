class Solution {
public:
    string sortSentence(string s) {

        vector<string> ans(10);

        string temp ;
        int count = 0, index = 0;

        while(index < s.size())
        {
            if(s[index] == ' ')
            {
                int pos = temp[temp.size()-1]-'0';
                temp.pop_back();
                ans[pos]=temp;
                temp.clear();
                count++;
               // index++;
            }
            else
            {
                temp+=s[index];
               // index++;
            }

            index++;
        }
        //this part again bcz loop tab tk chelega tb tk space ayegi
        int pos = temp[temp.size()-1]-'0';
        temp.pop_back();
        ans[pos]=temp;
        temp.clear();
        count++;

        //Now to print all element till count
        for(int i=1;i<=count ;i++)
        {
            temp+=ans[i];
            temp+=' ';
        }

        //now to remoe that extra space
        temp.pop_back();
        return temp;
        
    }
};