class Solution {
public:
    int maxArea(vector<int>& heights) {


        int l = 0 ;
        int r = heights.size() - 1;
        int maxH = 0;

        while (l < r)
        {
            int hl = heights[l];
            int hr = heights[r];
            int area = min(hl, hr) * (r - l);
            maxH = max(maxH, area);
            if (hl < hr) l ++;
            if (hl > hr) r --;
            if (hl == hr){
                r --;
                l ++;
            }
        }

        return maxH;
        
    }
};
