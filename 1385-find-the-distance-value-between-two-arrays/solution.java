class Solution {
    public int findTheDistanceValue(int[] arr1, int[] arr2, int d) {
        int cnt = 0;
        int n = 0;
        int m = 0;
        boolean valid = true;
        for(int i = 0; i < arr1.length; i++){
            for(int j = 0; j < arr2.length; j++){
                valid = true;
                n = arr1[i] - arr2[j];
                m = Math.abs(n);
                if(m <= d) {
                valid = false;;
                break;}
            }
            if(valid) cnt++;
        }
        return cnt;
    }
}