class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());

        int childind=0,cookieind=0,childsatis=0;
        while(cookieind <s.size() && childind<g.size())
        {
            if(s[cookieind]>=g[childind])
            {
                cookieind++;
                childind++;
                childsatis++;
            }
            else
            {
                cookieind++;
            }
        }
        return childsatis;
    }
};