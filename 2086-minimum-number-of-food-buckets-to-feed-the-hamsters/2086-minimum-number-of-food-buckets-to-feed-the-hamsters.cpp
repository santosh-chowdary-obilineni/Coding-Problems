class Solution {
public:
    int minimumBuckets(string hamsters) {
         if(hamsters.size() == 1 && hamsters[0] == '.') return 0;
         if(hamsters.size() == 1 && hamsters[0] == 'H') return -1;
        int cnt = 0;
        int cnt_H = 0;
        vector<int> vec(hamsters.size() , 0);
        for(int i = 0;i < hamsters.size() - 2; i++){
            if(hamsters[i] == 'H' && hamsters[i + 1] == '.' && hamsters[i + 2] == 'H'){
                vec[i] = 1;
                vec[i + 2] = 1;
                i += 2;
                cnt++;
            }
        }
        for(int i = 0 ;i < hamsters.size() - 1; i++){
            if(hamsters[i] == '.' && hamsters[i + 1] == 'H' && vec[i + 1] != 1){
                cnt++;
                vec[i + 1] = 1;
                i++;
            } 
            else if(hamsters[i] == 'H' && hamsters[i + 1] == '.' && vec[i] != 1) {
                vec[i] = 1;
                cnt++;
                i++;
            }
        }
        for(auto i : hamsters){
            if(i == 'H') cnt_H++;
        }
        int one = 0;
        for(auto i : vec){
            if(i == 1) one++;
        }
        if(one != cnt_H) return -1;
        return cnt;

    }
};