class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        // vector<int> v(gain.size()+1);
        // v[0] = 0;
        // int sum=0;
        // for(int i=0; i<gain.size(); i++){
        //     sum+=gain[i];
        //     v[i+1] = sum;
        // }
        // sort(v.begin(), v.end());
        // return v.back();             tc - o(nlogn)


        int sum=0,m=0;
        for(int i=0; i<gain.size(); i++){
            sum+=gain[i];
            m = max(m,sum);
        }
        return m;                         // tc - o(n)
    }
};