class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
      int i=0;
      int k=flowerbed.size();
      if(n==0)
      {
        return true;
      }
       while(i<k)
       {
            if(flowerbed[i]==1){
                i+=2;
            }
            else if((i==0 || flowerbed[i-1]==0) && (i==k-1 || flowerbed[i+1]==0))
            {
                n--;
                flowerbed[i]=1;
                i+=2;
            }
            else{
                i++;
            }
            if(n==0)
            {
                return true;
            }
       }
       return false;
    }
};