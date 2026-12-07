class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int count = 0;
        for(int i = 0; i < n; i++){
            if(hamsters[i] == 'H'){
                //alrady feed
                // B denote Bucket
                if(i > 0 && hamsters[i - 1] == 'B'){
                    continue;
                }
                //check right side
                if(i + 1 < n && hamsters[i + 1] == '.'){
                    hamsters[i + 1] = 'B';
                    count++;
                }else if(i > 0 && hamsters[i - 1] == '.'){ //check left side
                    hamsters[i - 1] = 'B';
                    count++;
                }else{ //not possible to feed
                    return -1;
                }
            }
        }
        return count;
    }
};