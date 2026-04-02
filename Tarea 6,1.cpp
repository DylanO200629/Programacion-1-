#include <iostream>
using namespace std;
struct Estudiante{
    int codigo;
    string nombre;
    int nota;

};
main () {
    Estudiante estudiante;
    cout<<"ingrese codigo:";
    cin >>estudiante.codigo;
    cin.ignore();
    cout<<"ingrese nombre completo:";
    getline(cin,estudiante.nombre);
    cout<<"ingrese nota:";
    cin>>estudiante.nota;

    cout<<"codigo:"<<estudiante.codigo<<endl;
    cout<<"nombre completo:"<<estudiante.nombre<<endl;
    cout<<"nota:"<<estudiante.nota<<endl;
    
}
}