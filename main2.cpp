#include <iostream>
using namespace std;

int main() {

  string nome;
  int idade;
  float altura;

  cout << "digite seu nome: ";
  cin >> nome;
  cout << "digite sua idade: ";
  cin >> idade;
  cout << "digite sua altura: ";
  cin >> altura;
  cout << "ola, " << nome << "! voce tem " << idade << " anos" << " e sua altura é " << altura << "! " << endl;

  if(idade < 18){
   cout << "voce é maior de idade." << endl;
} else if(idade >= 18){
    cout << "voce é maior de idade" << endl;
}
   
   return 0;

}