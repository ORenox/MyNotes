//date: 12 Octubre de 2026
//name:Renato Duchi
//Exercise 1: Check Permutation:
//Given two strings, write a method to decide if one is a permutation of the
//other.

#include<iostream>
using namespace std;

#include <unordered_map> // Librería obligatoria para la tabla hash

#include <algorithm> // Librería obligatoria para usar sort()

bool checkPermutation( const string& s1 , const string& s2){

    unordered_map<char,int> d1;
    unordered_map<char,int> d2;

    cout<<s1<<endl;
    cout<<s2<<endl;

    for( char c : s1){

        if(d1.find(c)==d1.end()){
            d1[c]=1;
        }else{
            d1[c]+=1;
        }
    }

    for( char c : s2){

        if(d2.find(c)==d2.end()){
            d2[c]=1;
        }else{
            d2[c]+=1;
        }
    }

    //saber el tamaño de mi diccionario

    if(d1.size() != d2.size()){
        return false;
    }

    //saber si cada valor coincide con el numero de caracteres de cada string

    for (const auto& par : d1) {
        cout << par.first << ": " << par.second << endl;
    }
    for (const auto& par : d2) {
        cout << par.first << ": " << par.second << endl;
    }

    bool is_permutation = true;

    for(const auto& par : d1){
        if(d1[par.first] != d2[par.first]){
            cout << d1[par.first] << ": " <<d2[par.first] << endl;
            is_permutation = false;
        }
    }



    return is_permutation;
}


bool check_withSort(const string& s1, const string& s2){

    // Creamos copias locales porque s1 y s2 son de solo lectura
    string copia1 = s1;
    string copia2 = s2;

    sort(copia1.begin(),copia1.end());
    sort(copia2.begin(),copia2.end());
     cout << "Ordenado: " << copia1 << endl; 
     cout << "Ordenado: " << copia2 << endl;
    
    if(copia1.size() != copia2.size()){
        return false;
    }

    for(int i = 0  ; i < copia1.size() ; i++){
        if(copia1[i] != copia2[i]){
            return false;
        }
    }
    return true;
}


int main(){
    bool ans = checkPermutation("zxcvbnm😀","zxcvbnm😀");
    if(ans){
        cout<<"es una permutación"<<endl;
    }else{
        cout<<"no es una permutación"<<endl;
    }

    if(check_withSort("zxcvbnm😀","mnbvcxz😀")){
        cout<<"es una permutación con sort"<<endl;
    }else{
        cout<<"no es una permutación con sort"<<endl;
    }

    return 0;
}




