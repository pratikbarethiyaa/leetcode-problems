class Solution {
    int[] getNSL(int arr[],int n){
        Stack<Integer> st=new Stack<>();
        int res[]=new int[n];

        for(int i=0;i<n;i++){
            if(st.isEmpty()){
                res[i]=-1;
            }else{
                while(!st.isEmpty() && arr[st.peek()]>=arr[i]){
                    st.pop();
                }
                res[i]=st.isEmpty() ? -1 : st.peek();
            }
            st.push(i);
        }

        return res;
    }
    int[] getNSR(int arr[],int n){
        Stack<Integer> st=new Stack<>();
        int res[]=new int[n];

        for(int i=n-1;i>=0;i--){
            if(st.isEmpty()){
                res[i]=n;
            }else{
                while(!st.isEmpty() && arr[st.peek()]>arr[i]){
                    st.pop();
                }
                res[i]=st.isEmpty() ? n : st.peek();
            }
            st.push(i);
        }

        return res;
    }
    public int sumSubarrayMins(int[] arr) {
        int n=arr.length;
        //finding NSL and NSR in the arr for every ele
        int NSL[]=getNSL(arr,n);
        int NSR[]=getNSR(arr,n);
        int M=(int)1e9+7;

        long sum=0L;

        for(int i=0;i<n;i++){
            long left=i-NSL[i]; //left me kitne elements hai > nums[i]
            long right=NSR[i]-i;
            long totalWays=left*right;

            //total subarray jinka minimum arr[i]
            long totalSum=arr[i]*totalWays;

            sum=(sum+totalSum) % M;

        }

        return (int)sum;
    }
}