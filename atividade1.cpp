#include <iostream>
using namespace std;

int main() {
    string nome;
    int idade;
    float altura;
    float peso;
    cout << "Digite seu nome: " << endl;
    cin >> nome;
    cout << "Digite sua idade: " << endl;
    cin >> idade;
    cout << "Digite sua altura em metros: " << endl;
    cin >> altura;
    cout << "Digite seu peso: " << endl;
    cin >> peso;

    float imc = (peso / (altura * altura));
cout << "O imc é : " << imc << endl;
   
  if(imc <18  && imc <=24){
    cout << "Abaixo do peso!" << endl;
  }
  else if (imc >= 25 && imc <=29 ){
    cout << "peso normal" << endl;
  }
  else if (imc >= 30 && imc <= 39){
    cout << "sobrepeso" << endl;
  }
  else if (imc >= 40){
    cout << "Obesidade mórbida" << endl;
  }
    


return 0;
}