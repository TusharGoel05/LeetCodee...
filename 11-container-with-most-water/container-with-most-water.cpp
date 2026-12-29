class Solution {
public:
    int maxArea(vector<int>& h) {
        int l=0, r = h.size()-1;
        vector<int> v;
        while(l<r){
            int m,n;
            if(h[l] < h[r]){
                 m = h[l];
                 n = r-l;
                l++;
            }
            else{
                 m = h[r];
                 n = r-l;
                r--;
            }
            v.push_back(m*n);
        }
        return *max_element(v.begin(), v.end());
    }
};