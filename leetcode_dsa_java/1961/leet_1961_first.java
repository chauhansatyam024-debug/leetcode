class Solution {
    public boolean isPrefixString(String s, String[] words) {
        String sj ="";
        for(int i =0 ;i<words.length; i++){
            sj+=words[i];
            if(sj.equals(s)){
                return true;
            }
        }
        return false;


    }
}
