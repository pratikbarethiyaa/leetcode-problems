class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        //1 2 3 3 3 3
        int n=arr.size();
        int l=0;
        int r=n-1;
        
        while(r-l+1>k){
            
            if(abs(arr[l]-x)<=abs(arr[r]-x)){
                r--;
            }else{
                l++;
            }
        }
        
        return vector<int>(arr.begin() + l, arr.begin() + r+1);
    }
};