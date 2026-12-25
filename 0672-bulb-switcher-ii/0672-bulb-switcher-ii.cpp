class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 6);
        set<string> st;

        for(int mask = 0; mask < 16; mask++){
            int count = __builtin_popcount(mask);

            if(count > presses || (presses - count) % 2 != 0){
                continue;
            }
            string bulb(n, '1');

            for(int i = 0; i < n; i++){
                int j = i + 1;

                if(mask & 1){
                    bulb[i] ^= 1;
                }

                if((mask & 2) && j % 2 == 0){
                    bulb[i] ^= 1;
                }

                if((mask & 4) && j % 2 == 1){
                    bulb[i] ^= 1;
                }

                if((mask & 8) && j % 3 == 1){
                    bulb[i] ^= 1;
                }
            }
            st.insert(bulb);
        }
        return st.size();
    }
};