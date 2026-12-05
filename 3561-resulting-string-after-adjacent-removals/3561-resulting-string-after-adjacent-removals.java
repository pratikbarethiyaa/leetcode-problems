class Solution {
    public String resultingString(String s) {
        int n=s.length();
        StringBuilder sb = new StringBuilder();

        for(int i=0;i<n;i++){
            char ch=s.charAt(i);
            if(sb.isEmpty()){
                sb.append(ch);
            }else{
                int diff=Math.abs(sb.charAt(sb.length()-1)-ch);
                if(diff==1 || diff==25){
                    sb.deleteCharAt(sb.length() - 1);
                }else{
                    sb.append(ch);
                }
            }
        }
        return sb.toString();
    }
}