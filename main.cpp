#include <iostream>
#include "Vector.hpp"

using namespace std;

int main()
{
    try{

        int dim;

        cout << "Porgrama que hace operaciones con vectores en R^n" << endl;

        cout << "Ingresa la dimension: ";
        cin >> dim;

        cout << "\nconst Vector t = ";

        Vector u(dim), v(dim);


        //Vector v; // Aqui se usa el constructor por default
        //Vector v(5); // Aqui se usa el segundo constructor, el cual se dice que esta sobre cargado, lo que pasa aqui es que se esta declarando un vector con dimension 5
        //Vector v(4, 3.14); //Aqui es el tercer constructor

        const Vector t(dim, 2.5); // Un const Vector es un dato de tipo Vector que es constante, osea que sus parametros nunca va a cambiar
        t.Imprimir();


        //INVESTIGAR QUE OPERADORES EN C++ NO SE PUEDEN SOBRECARGAR

        cout << "\n\n-> Capturando las " << u.
        ObtenerDim() << " entradas del primer:\n";
        cin >> u;
        cout << "\nU = " << u;

        cout << "\n\n-> Capturando las " << v.ObtenerDim() << " entradas del segundo:\n";
        cin >> v;
        cout << "\nV = " << v;

        cout << "\n\n";
        system("pause");
        system("CLS");

        /*
        cout << "PROBANDO ++v\n" << endl;
        v.Imprimir();
        Vector w;

        cout << endl;
        ++v;

        v.Imprimir();

        w = v++;

        cout << endl;
        w.Imprimir();
        cout << endl;
        v.Imprimir();

        v++ = w;

        cout << endl;
        w.Imprimir();
        cout << endl;
        v.Imprimir();

        cout << "\n\n";
        system("pause");
        system("CLS");
        */

        cout << "===== OPERACIONES CON METODOS DE CLASE =====" << endl;;

        cout << "\nU = " << u;

        cout << "\nV = " << v;

        cout << "\n\n=====\nSUMANDO LOS VECTORES\n=====\n" << endl;

        //Vector v3 = u.SumaVectores(v);

        cout << "U = " << u;

        cout << "\nV = " << v;
        cout << " \nU + V = ";
        u.SumaVectores(v).Imprimir();
        //v3.Imprimir();

        cout << "\n\n=====\nRESTANDO LOS VECTORES\n=====\n" << endl;

        cout << "U = " << u;

        cout << "\nV = " << v;
        cout << " \nU - V = ";
        u.RestaVectores(v).Imprimir();
        //v3.Imprimir();

        cout << "\n\n=====\nPRODUCTO PUNTO\n=====\n" << endl;

        cout << "U = " << u;

        cout << "\nV = " << v;

        cout << "\nU\372V = " << u.ProductoPunto(v);

        cout << "\n\n=====\nESCALAR\n=====\n" << endl;

        float escalar;

        cout << "Ingresa tu escalar: ";
        cin >> escalar;

        cout << "\n" << escalar << " * " << u << " = ";
        u.MultiplicarEscalar(escalar).Imprimir();

        cout << "\n" << escalar << " * " << v << " = ";
        v.MultiplicarEscalar(escalar).Imprimir();

        cout << "\n\n=====\nMAGNITUD\n=====\n" << endl;

        cout << "|U| = " << u.ObtenerMagnitud();
        cout << "\n|V| = " << v.ObtenerMagnitud();

        cout << "\n\n";
        system("pause");
        system("CLS");

        //Clase 21/Ene/2026
        // Estaria bien chido poder sumar vectores de la forma s = u + v; no?

        // Operadores binarios:
        // x - y
        // x = y
        // x > y
        // x * y
        // x & y // Esto es una conjuncion en binario

        //Operadores monario:
        // -x
        // +x
        // *x // "A lo que apunta x (puntero)
        // &x // "Referencia"
        // new TipoDeDato

        cout << "===== OPERACIONES CON OPERADORES SOBRECARGADOS =====" << endl;;

        cout << "\nU = " << u;

        cout << "\nV = " << v;

        cout << "\n\n=====\nSUMANDO CON SOBRECARGA DE OPERADORES\n=====\n" << endl;

        Vector s;

        s = u + v;

        cout << "U = "<< u;

        cout << "\nV = " << v;
        cout << " \nU + V = " << s;

        cout << "\n\n=====\nRESTANDO CON SOBRECARGA DE OPERADORES\n=====\n" << endl;

        s = u - v;

        cout << "U = " << u;

        cout << "\nV = " << v;
        cout << " \nU - V = " << s;

        cout << "\n\n=====\nPRODUCTO PUNTO\n=====\n" << endl;

        cout << "U = " << u;

        cout << "\nV = " << v;

        cout << "\nU\372V = " << u*v;

        cout << "\n\n=====\nESCALAR (Simple)\n=====\n" << endl;

        cout << u << " * " << escalar << " = ";
        s = u*escalar;
        cout << s;

        s = v*escalar;
        cout << "\n" << v << " * " << escalar << " = " << s;

        cout << "\n\n=====\nESCALAR (Friend y comnutativo)\n=====\n" << endl;

        s = escalar*u;
        cout << u << " * " << escalar << " = " << s;

        s = escalar*v;
        cout << "\n" << v << " * " << escalar << " = " << s;

        cout << endl;

        cout << "\n\n";
        system("pause");
        system("CLS");

        s = u + v;

        Vector h;

        h = s = v;

        cout << s << endl << h << endl;

    }catch(const char *mensaje){
        cerr << "Error: " << mensaje << endl;
    }/*catch(bad_alloc &){
        cerr << "Error en la asignaci242n de memoria" << endl;
    }*/catch(...){
        cerr << "Ocurri\242 un error inesperado\n";
    }

    return 0;
}
