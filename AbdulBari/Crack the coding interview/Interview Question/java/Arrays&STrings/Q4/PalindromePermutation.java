package Q4;

public class PalindromePermutation {

    static int getCharNumber(Character c) {
        int a = Character.getNumericValue('a');
        int z = Character.getNumericValue('z');
        int val = Character.getNumericValue(c);
        if (a <= val && val <= z) {
            return val - a;
        }
        return -1;
    }

    public static void main(String[] args) {

        if(isPermutationOfPalindrome("Tact Coa")){
        System.out.println("El string es una permutacion de un palindromo");
        }else{
            System.out.println("El string no es una permutacion de un palindromo");
        }
    }

    static boolean isPermutationOfPalindrome(String phrase) {
        int bitVector = createBitVector(phrase);
        return bitVector == 0 || checkExactlyOneBitSet(bitVector);
    }

    static int createBitVector(String phrase) {
        int bitVector = 0;
        for (char c : phrase.toCharArray()) {
            int x = getCharNumber(c); //obtengo el valor numérico de la letra
            bitVector = toggle(bitVector, x); //cambio el bit correspondiente a la letra
        }
        return bitVector;
    }

    static int toggle(int bitVector, int index){
        if (index < 0) return bitVector;

        int mask = 1 << index;
        if ((bitVector & mask) == 0) {
            bitVector |= mask; // set the bit
        } else {
            bitVector &= ~mask; // clear the bit
        }
        return bitVector;
    }

    static boolean checkExactlyOneBitSet(int bitVector) {
        return (bitVector & (bitVector - 1)) == 0;
    }

}
