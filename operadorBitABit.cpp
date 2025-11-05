//operadores bit a bit

#include <iostream>
using namespace std;

int main (){

    unsigned char estado = 1;
    estado = ~estado; //negou todos os bits da representacao binario do numero 1.

    unsigned char leftShift = 1;
    leftShift = leftShift << 3; // deslocou tres casas a esquerda

    unsigned char rigthShift = 8;
    rigthShift = rigthShift >> 1; // deslocou uma casa a direita

    unsigned char operadorAnd = 170;
    operadorAnd = operadorAnd & 15; // dois valores precisam ser verdadeiros para ser verdadeiro

    unsigned char operadorOu = 170;
    operadorOu = operadorOu | 15; // qualquer um dos valores sendo verdadeiro sera verdadeiro

    unsigned char operadorOuExclusivo = 170;
    operadorOuExclusivo = operadorOuExclusivo ^ 15; // quando um ou outro é verdadeiro

    cout << " Estado: "<< (int)estado << endl;
    cout << " LeftShit: "<< (int)leftShift << endl;
    cout << " RigthShift: "<< (int)rigthShift << endl;
    cout << " OperdadorAnd: "<< (int)operadorAnd << endl;
    cout << " OperdadorOu: "<< (int)operadorOu << endl;
    cout << " OperdadorOuExclusivo: "<< (int)operadorOuExclusivo << endl;




    return 0;
}
