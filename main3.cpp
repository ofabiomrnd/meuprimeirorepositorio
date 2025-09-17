#include <iostream>
using namespace std;

int main() {

  bool condicao = true;
  bool condicao2 = false;

  if (condicao && condicao2){
    cout << "as duas condicoes sao verdadeiras." << endl;
  }
  if (condicao || condicao2){
    cout << "pelo menos uma das condicoes é verdadeira." << endl;
  }
  if (!condicao2){
    cout <<"a segunda condicao é falsa." << endl;
  } 
  





return 0;

}