class Solution {
public:
    int secondHighest(string s) {
        int highest = -1;
        int secondHighest = -1;

        string temp = "";
        for(int i = 0; i < s.length(); i++){
            if(isdigit(s[i])){
                temp += s[i];
            }
        }

        for(int i = 0; i < temp.size(); i++){
            int val = temp[i] - '0';
            if(val > highest){
                secondHighest = highest;
                highest = val;
            }else if(val > secondHighest && highest != val){
                secondHighest = val;
            }
        }
        return secondHighest;
    }
};