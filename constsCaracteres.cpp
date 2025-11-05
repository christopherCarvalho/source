//Caracteres epeciais
#include <iostream>
using namespace std;

int main(){
    char alarme = '\007'; // caractere beep
    int senha;

    cout << "Digite a senha:________\b\b\b\b\b\b\b\b";
    cin >> senha;

    cout << alarme << "Sua senha foi roubada!\a\n";
    cout << "Joazinho \"O Hacker\"\nesteve aqui!\n";

    return 0;
}