class Solution {
    public String resultingString(String s) {
        int n=s.length();
        Stack<Character> st=new Stack();

        for(int i=0;i<n;i++){
            if(st.isEmpty()){
                st.push(s.charAt(i));
            }else{
                int diff=Math.abs(st.peek()-s.charAt(i));
                if(diff==1 || diff==25){
                    st.pop();
                }else{
                    st.push(s.charAt(i));
                }
            }
        }
        StringBuilder sb = new StringBuilder();
        while (!st.isEmpty()) {
            sb.append(st.pop());
        }
        return sb.reverse().toString();
    }
}