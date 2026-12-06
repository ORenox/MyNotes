package Q1;
public class question1 {
    

    public static void main(String Args[]){
        String a = "a"; //el '0' es 48 en ASCII
        System.out.println(a.charAt(0));
        int val = a.charAt(0);
        System.out.println(val-'a');


        System.out.println(isUniqueChars("holaMund11"));
        System.out.println(isUniqueWithBits("holaMund11"));
    }

   static  boolean isUniqueChars(String str){
        if(str.length()>128) return false;

        boolean[] char_set= new boolean[128];

        for(int i = 0 ; i<str.length(); i++){

            int val = str.charAt(i); //me devuelve el carácter en esa posición

            if(char_set[val]){
                return false;
            }

            char_set[val]=true;

        }

        return true;
    }


    static boolean isUniqueWithBits(String str){
        int checker = 0;

        for( int i = 0; i < str.length();i++){

            int val = str.charAt(i)-'a';

            if((checker &  (1 << val)) > 0){
                return false;
            }

            checker |= (1<<val);


        }
        return true;
    }
}
