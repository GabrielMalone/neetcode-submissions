class Solution {
public:
    int maxArea(vector<int>& heights) {
        
        int l = 0;
        int r = heights.size()-1;
        int maxArea = 0;

        while (l < r)
        {
            int hl = heights[l];
            int hr = heights[r];

            int area = min(hr, hl) * (r - l);

            maxArea = max(maxArea, area);

            if (hl < hr){
                l ++;
            }

            if (hr < hl){
                r -- ;
            }

            if (hr == hl){
                l ++ ;
                r -- ;
            }
        }

        return maxArea;
    }
};
