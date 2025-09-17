#include <iostream>
using namespace std;

int main() {
 string nome;
  int notaA, notaB, notaC;
  cout << "Digite seu nome: ";
  cin >> nome;
  cout << " digite a nota A: ";
  cin >> notaA;
cout << " digite a nota B: ";
  cin >> notaB;
cout << " digite a nota C: ";
  cin >> notaC;
   
float media = (notaA + notaB + notaC);

  cout << "-----------" << endl;
  cout << "Aluno: " << nome << endl;
  cout << "Média: " << media << endl;
  cout << " Nota A : " << notaA << "Nota B: " << notaB << " Nota C: " << endl;
  if(media >= 7.0){
    cout << "Aprovado!" << endl;
  }
  else if (media>= 5.0 && media < 7.0){
    cout << "Recuperação!" << endl;
  }
  else{
    cout << "reprovado!" << endl;
  }
cout << "------------------------" << endl;

return 0; 

}
