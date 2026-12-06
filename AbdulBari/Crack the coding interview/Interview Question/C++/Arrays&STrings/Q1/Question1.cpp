#include <iostream>
#include <array>
#include <vector> // Librería obligatoria para arrays dinámicos
#include <unordered_map> // Librería obligatoria para la tabla hash

//std::map mantiene las claves ordenadas

//date: 10 Octubre de 2026
//name:Renato Duchi
//Exercise 1: Is Unique
//Implement an algorithm to determine if a string has all unique characters. What if you
//cannot use additional data structures?

/*
hint1: 

*/


using namespace std; //Esto evita que tengas que escribir "std::" antes de cada función estándar
//using std::cout
//using std::cin
//using std::endl

int main() {
    array<int,5> numeros={1,2,3,4,5};
    vector<char> letras;
    // 2. Agregar elementos dinámicamente (crece sobre la marcha)
    letras.push_back('a');
    letras.push_back('b');
    letras.push_back('d');

    cout << "primer elemento: " << numeros[0] << endl;
    cout << "size: " << numeros.size() << endl;

    cout << "primera letra: " << letras[0] << endl;
    cout << "size: " << letras.size() << endl;



    cout << "Inicio del ejercicio" << endl;


    string a = "hola mundo";

    cout << "size of a: " << a.size() << endl;

    //------------------Naivy Solution O(n²) -----------------------------

    int i =0;
    for ( char c : a ){
        for( int j = i+1 ; j<a.size() ; j++){
            if( c == a[j]){
                cout<< "it does not have unique characters : " << endl;
                cout<< "se repite : " << a[j] << endl;
            }
        }

        i++;
    }

    //---------------------Optimized solution  O(n)-------------------------------
    //I have to use a dictionary, hash table, or hashmap

    unordered_map<char,int> characters;

    for( char c : a){
        // si no esta agrego el caracter al hashmap
        if(characters.find(c) == characters.end()){ //devuelve end si no existe
            characters[c]=1;
        }else{
            cout<< "it does not have unique characters : " << endl;
            cout<< "using a hashmap : "<< c << endl;
        }
    }

    return 0;
}

