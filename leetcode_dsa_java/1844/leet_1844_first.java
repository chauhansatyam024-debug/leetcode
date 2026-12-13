class Solution {
    public String replaceDigits(String s) {
        char[] arr = s.toCharArray();
        char seen = arr[0]; // this can even work if num pos is not given
        for(int i = 0 ;i<arr.length; i++){
            if(Character.isDigit(arr[i])){
                arr[i] = (char)(seen + (arr[i] -'0'));
            }
            seen = arr[i]; 
        }

        return new String(arr);
    }
}
