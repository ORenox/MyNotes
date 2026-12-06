package Q2;

public class IsPermutation {
    
    public static void main(String args[]){

        if( is_Permutation("zxcvbnm😀", "mnbvcxz😀")){
            System.out.println("es una permutación");
        }else{
            System.out.println("NO es una permutación");
        }


    }

    static boolean is_Permutation(String s1, String s2){


        if(s1.length() != s2.length()){
            return false;
        }

        int[] letters = new int[128];

        char[] s_array = s1.toCharArray();

        for(char c : s_array){
            letters[c] ++;
        }

        for(int i = 0 ; i< s2.length() ; i++){
            int c = (int) s1.charAt(i);

            letters[c] --;

            if(letters[c] < 0 ){
                return false;
            }

        }

        return true;
    }
}
