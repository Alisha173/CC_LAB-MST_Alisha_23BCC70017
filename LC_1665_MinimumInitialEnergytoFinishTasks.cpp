class Solution {
public:
    int minimumEffort(vector<vector<int>>& tasks) {
        sort(tasks.begin(), tasks.end(), [](auto &a, auto &b){
            return (a[0]-a[1])<(b[0]-b[1]);
        });

        int en = 0;
        int curr = 0;
        for(int i=0; i<tasks.size(); i++){
            int act = tasks[i][0];
            int min = tasks[i][1];


            if(curr< min){
                en+= min-curr;
                curr= min;
            }
            curr -= act;
        }

        return en;
    }
};