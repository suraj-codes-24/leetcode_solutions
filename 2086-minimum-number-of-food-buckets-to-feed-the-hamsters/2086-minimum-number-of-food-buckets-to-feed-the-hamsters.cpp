class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        if(n == 1) return(hamsters[0] == 'H'?-1:0);
        int count = 0;
        for(int i = 0; i < n; i++) {
            if( hamsters[i] == '.' || hamsters[i] == 'F')continue;
            if(i == 0){
                if(hamsters[i] == hamsters[i + 1]) return -1;
                else{
                    count++;
                    hamsters[i + 1] = 'F';
                }
            }
            else if(i == n-1){
                if(hamsters[i] == hamsters[i - 1]) return -1;
                else if( hamsters [i - 1] == '.') {
                    count += 1;
                    hamsters[i - 1] = 'F';
                }
            }
            else if(hamsters[i+1] == hamsters[i] && hamsters[i] == hamsters[i-1]) return -1;

            else if (hamsters[i + 1] == '.' && (hamsters[i - 1] != 'F' || hamsters[i - 1] == '.')) {
                hamsters[i + 1] = 'F';
                count++;
            }
            else if (hamsters[i + 1] == 'H' && hamsters [i - 1] == '.') {
                count++;
                hamsters[i - 1] = 'F';
            }

        }
        return count;
    }
};