#include <iostream>
using namespace std;

int main() {

  int notaA, notaB, notaC;
  cout << " digite a nota A: ";
  cin >> notaA;
cout << " digite a nota B: ";
  cin >> notaB;
cout << " digite a nota C: ";
  cin >> notaC;
  cout << "as notas digitadas foram: " << notaA << ", " << notaB << " e " << notaC << endl;
  cout << "a nota A + a nota B é: " << notaA + notaB << endl;
  cout << "a nota A - a nota B é: " << notaA - notaB << endl;
  cout << "a nota A * a nota B é: " << notaA * notaB << endl;
  cout << "a nota A / a nota B é: " << notaA / notaB << endl;
  cout << "a nota A % a nota B é: " << notaA % notaB << endl;
  cout << "A média das notas é: " << (notaA + notaB + notaC) / 3 << endl;

int notas = notaA + notaB + notaC;
cout << "A soma das notas é: " << notas << endl;
cout << "A soma das notas é: "<< (notaA + notaB + notaC) << endl; 

    return 0;

}