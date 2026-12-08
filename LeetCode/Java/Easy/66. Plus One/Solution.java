class Solution {
    public int[] plusOne(int[] digits) {
        boolean all9 = true;
        for(int i=0;i<digits.length;i++){
            if(digits[i] != 9)all9 = false;
        }
        if(all9){
            int[] ans = new int[digits.length+1];
            ans[0] = 1;
            return ans;
        }
        for(int i=digits.length-1;i>=0;i--){
            if(digits[i] == 9){
                digits[i] = 0;
            }
            else{
                digits[i]++;
                return digits;
            }
        }
        return digits;
    }
}