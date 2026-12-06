package Q3;

public class Urlfy {

    public static void main(String args[]){

        char[] miArreglo = new char[20]; 
         // Copiamos "hola mundo" al inicio del arreglo
        char[] original = "Mr Jhonson Smith".toCharArray();
        System.arraycopy(original, 0, miArreglo, 0, original.length);

        replaceSpaces(miArreglo,16);

    }

    static void replaceSpaces(char[] str, int trueLength){

        int spaceCount=0, index, i = 0;

        for( i = 0 ; i< trueLength; i++){
            if(str[i]==' '){
                spaceCount ++;
            }
        }

        index = trueLength + 2*spaceCount;

        if(trueLength < str.length) str[trueLength] = '\0';

        for( i = trueLength -1 ; i>= 0 ; i--){
            if(str[i]==' '){
                str[index-1] = '0';
                str[index-2] = '2';
                str[index-3] = '%';

                index -=3;
            }else{
                str[index-1] = str[i];
                index--;
            }
        }

        System.out.println(str);
    }
    
}
