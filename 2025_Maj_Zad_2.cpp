/*
ZADANIE 2.
W pliku symbole.txt zapisano 2000 napisów. Każdy z nich jest zapisany w osobnym
wierszu i składa się z dokładnie 12 znaków spośród: o, +, *.
Napisz program (lub kilka programów) znajdujący(-ch) odpowiedzi do podanych zadań.
ZADANIE 2.1. 
Podaj wszystkie takie napisy z pliku symbole.txt, które są palindromami (czytane od
przodu i od tyłu są takie same). Wypisz je po jednym w wierszu, w kolejności takiej jak
w pliku symbole.txt.
*/
#include <iostream> //For file reading
#include <fstream> //For file reading v2
#include <vector>
#include <string>

using namespace std; //So you dont have to ::std anymore

int main(){
//Reading file from txt 
vector<string> symbole; //Initialize vector
string linia; //Initialize temp string for reading
ifstream R_symbole("symbole.txt"); //Read the file
if (!R_symbole ){ //Check if the file was opened successfully
	cout << "Nie dziala plik";
	return 0;
}
while(R_symbole >> linia){ // Read each word into linia (separated by whitespace) and add it to the vector
	symbole.push_back(linia);
}
vector<string> Palindromy; //Declare vector that has our palindromes
bool fits; //Add a bool that checks if word is a palindrome
for (int j=0;j<symbole.size(); j++){ //Outer loop (through words)
	fits=true;//Reset the boolean variable for each new word
	for (int i=0; i<6; i++ ){ //Inner loop (through characters)	
			if(symbole[j][i] != symbole[j][11 - i])  //Compare first and last characters (Max l. is 12, so from 11 we subsctract i)
    			fits = false; 	//If those characters aren't the same, the word isn't a palindrome
		}
			if(fits){ //If every char fit
				Palindromy.push_back(symbole[j]); //Add it to our vector
			}
	}
for (const string& x : Palindromy){ //And write out the answer! :D
	cout<< x <<"\n"; 
  /* ANSWER  
  ++o+o++o+o++
  +*+**++**+*+
  *+o++**++o+*
  *oo*o**o*oo*
  +*++*oo*++*+
  +o++oooo++o+   */
}
}

