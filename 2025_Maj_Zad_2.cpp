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


/* 
ZADANIE 2.2
W pliku symbole.txt szukamy „kwadratów” złożonych z dziewięciu sąsiadujących
identycznych symboli:
+ + +     o o o     * * *
+ + + lub o o o lub * * *
+ + +     o o o     * * *
Podaj, ile takich kwadratów występuje w pliku symbole.txt. Jeżeli w pliku występuje
jeden taki kwadrat, podaj numer wiersza i numer pozycji w wierszu (licząc od 1) jego
środkowego pola. Jeżeli jest więcej takich kwadratów, podaj numer wiersza i numer pozycji
w wierszu dla środkowego pola każdego z nich. 
*/

vector<pair <int,int>> SCords; //Make a pair that holds both row and column
int kwadraty=0; //Number of squares
for (int j=0; j<(symbole.size()-2);j++){ //Outer loop (-2 since we check it later)
	for (int i=0; i<10; i++){ //Inner loop (Same as with j)
		if (symbole[j][i]== symbole[j][i+1] && symbole[j][i] ==symbole[j][i+2]){ //Check first row
			if (symbole[j][i]==symbole[j+1][i] && symbole[j+1][i]== symbole[j+1][i+1] && symbole[j+1][i] == symbole[j+1][i+2]){ //Check if same char in the second row
				if (symbole[j][i]== symbole[j+2][i] && symbole[j+2][i]== symbole[j+2][i+1] && symbole[j+2][i]==symbole[j+2][i+2]){ //Same here
					kwadraty+=1; //And if all of them are the same then its a square
					SCords.push_back({j+2,i+2}); //Add its cords in (+2 since its +1 for the middle and +1 so the row/coulm starts from 1 instead of 0
				}
			}
		}
	}
}

cout<< kwadraty <<" ";
for ( auto x : SCords){  //Auto to go through pairs
	cout<< x.first << " i " << x.second << " ; "; //first is first result, second is well, second
}
/* ANSWER
3 399 i 5 ; 546 i 2 ; 630 i 11 ;
*/
}
