#include "Vector.hpp"
#include <cmath>

using std::cout;
using std::cin;
using std::sqrt;

//**********************************
// =================================
// CONSTRUCTORES
// =================================
//**********************************

//Vector::Vector()
//{
//    EstablecerDim(3); // Por default, un vector sera de dimension 3
//    try{
//        entrada = new float[dim];
//
//        for(int i=0 ; i < dim ; ++i){
//            entrada[i] = 0; // Aqui le estamos diciendo que todo el vector va a tener valores "0" por default
//        }
//    }catch(std::bad_alloc &){
//        throw "Error en la asignaci\242n de memoria\n";
//    }
//
//}

/*
NOTA!!!
this-> dim que sardinas es?
esto se usa por que estamos trabajando con dos parametros diferentes con el mismo nombre, el dim que esta a la derecha del "=" es
el dim que se declaro en Vector.cpp (el que esta declarado en la funcion) Vector::EstablecerDim(int dim).
Entonces, el this->dim es como si fuera un puntero, pero a donde esta apuntando? pues esta apuntando a la variable "dim" que esta declarado en Vector.hpp
Osea, con el this-> nos estamos refiriendo a la dim que esta declarada adentro de la clase.

v.vector
{
    dim  <-------
}               |
                |
                |
EstablecerDim   |
{               |
dim []          |
this [] ---------
}

Lo anterior es como un mapa mental de lo que pasa, con el this estamos apuntando a la dim de la clase.


*/


//**********************************

//Vector::Vector(int dim)
//{
//    EstablecerDim(dim);
//    try{
//        entrada = new float [dim];
//
//        for(int i=0 ; i < dim ; ++i){
//            entrada[i] = 0;
//        }
//    }catch(std::bad_alloc &) {
//        throw "Error en la asignaci\242n de memoria\n";
//    }
//}

//**********************************

Vector::Vector(int dim, float valor)
{
    EstablecerDim(dim);
    try{
        entrada = new float[dim];
        for(int i=0 ; i < dim ; ++i){
            entrada[i] = valor;
        }
    }catch(std::bad_alloc &){
        throw "Error en la asignaci\242n de memoria\n";
    }
}

//**********************************

Vector::Vector(const Vector &v) : entrada(nullptr)
{
    //entrada = nullptr;
    *this = v;

//    dim = v.dim;
//    try{
//        entrada = new float[dim];
//        for(int i = 0 ; i < dim ; ++i){
//            entrada[i] = v.entrada[i];
//        }
//    }catch(std::bad_alloc &){
//        throw "Error en la asignaci\242n de memoria\n";
//    }
}

//**********************************


Vector::~Vector()
{
    delete[] entrada;
}

//**********************************
Vector & Vector::operator=(const Vector &v)
{
    if(this == &v){
        return *this;
    }

    delete[] entrada;
    dim = v.dim;

    try{
        entrada = new float[dim];
        for(int i = 0 ; i < dim ; ++i){
            entrada[i] = v.entrada[i];
        }

    }catch(std::bad_alloc &){
        throw "Error en la asignaci\242n de memoria\n";
    }

    return *this;
}

//**********************************
// =================================
// METODOS BASICOS
// =================================
//**********************************

void Vector::EstablecerDim(int dim)
{
    if(dim < 1 || dim > MAX_DIM)
        throw "Dimensi\242n inv\240lida";
    this->dim = dim;
}

//**********************************

int Vector::ObtenerDim() const
{
    return dim;
}
//**********************************
void Vector::EstablecerEntrada(int i, float valor)
{
    if(i < 0 || i >= dim) throw "\326ndice fuera de rango";
    entrada[i] = valor;
}
//**********************************
float & Vector::operator[](int i)
{
    if(i < 0 || i >= dim) throw "\326ndice fuera de rango";
    return entrada[i];
}
//**********************************
float Vector::ObtenerEntrada(int i)
{
    if(i < 0 || i >= dim) throw "\326ndice fuera de rango";
    return entrada[i];
}
//**********************************
float Vector::operator[](int i) const
{
    if(i < 0 || i >= dim) throw "\326ndice fuera de rango";
    return entrada[i];
}
//**********************************

void Vector::Imprimir() const
{
    cout << "< ";
    for(int i = 0 ; i < this->dim ; ++i){
        cout << entrada[i] << ", ";
    }
    cout << "\b\b >";
}

//**********************************

void Vector::Capturar()
{
    cout << "\n";
    for(int i=0 ; i < dim ; ++i){
        cout << "Entrada " << i+1 << ": ";
        cin >> entrada[i];
    }
}

//**********************************
// =================================
// OPERADORES
// =================================
//**********************************

Vector Vector::SumaVectores(const Vector &v2) const
{
    if( *this.ObtenerDim() != v2.ObtenerDim() ){ // Si la dimension DE LA DIMENSION DEL OBJETO es diferente a la dimension del segundo vecor...
        throw "Dimensi\242nes inv\240lida"0;
    }
    //Se usa this->ObtenerDim() ya que este metodo se invoca en main como "v1.SumaVectores(v2)", entonces para poder encontrar la dimension de v1 que es el objeto, no podemos simplemente escribir v1.ObtenerDim, asi que hay que usar this->

    Vector resultado(this->dim); // Aqui es lo mismo, para poder encontrar la dimension del objeto al que estamos aplicando el metodo, hay que usar this->

    for(int i = 0 ; i < v2.ObtenerDim() ; ++i){
        resultado.entrada[i] = this->entrada[i] + v2.entrada[i];
    }

    return resultado;
}

//**********************************

Vector Vector::RestaVectores(const Vector &v2) const
{
    if( this->ObtenerDim() != v2.ObtenerDim() ){ // Si la dimension DE LA DIMENSION DEL OBJETO es diferente a la dimension del segundo vecor...
        throw "Dimensi\242nes inv\240lida";
    }
    //Se usa this->ObtenerDim() ya que este metodo se invoca en main como "v1.SumaVectores(v2)", entonces para poder encontrar la dimension de v1 que es el objeto, no podemos simplemente escribir v1.ObtenerDim, asi que hay que usar this->


    Vector resultado(this->dim); // Aqui es lo mismo, para poder encontrar la dimension del objeto al que estamos aplicando el metodo, hay que usar this->

    for(int i = 0 ; i < v2.ObtenerDim() ; ++i){
        resultado.entrada[i] = this->entrada[i] - v2.entrada[i];
    }

    return resultado;
}

//**********************************

float Vector::ProductoPunto(const Vector &v) const
{
    if( this->ObtenerDim() != v.ObtenerDim() ){ // Si la dimension DE LA DIMENSION DEL OBJETO es diferente a la dimension del segundo vecor...
        throw "Dimensi\242nes inv\240lida";
    }
    //Se usa this->ObtenerDim() ya que este metodo se invoca en main como "v1.SumaVectores(v2)", entonces para poder encontrar la dimension de v1 que es el objeto, no podemos simplemente escribir v1.ObtenerDim, asi que hay que usar this->


    float resultado = 0;

    for(int i = 0 ; i < v.ObtenerDim() ; ++i){

        resultado += this->entrada[i] * v.entrada[i];
    }

    return resultado;
}

//**********************************

Vector Vector::MultiplicarEscalar(float escalar) const
{

    Vector resultado(this->dim); // Aqui es lo mismo, para poder encontrar la dimension del objeto al que estamos aplicando el metodo, hay que usar this->

    for(int i = 0 ; i < this->dim ; ++i){
        resultado.entrada[i] = this->entrada[i] * escalar;
    }

    return resultado;
}

//**********************************

float Vector::ObtenerMagnitud() const
{
    float suma = 0;

    for(int i = 0 ; i < this->dim ; ++i){
        suma += this->entrada[i] * this->entrada[i];
    }
    return sqrt(suma);
}

//**********************************
// =================================
// SOBRE CARGA DE OPERADORES
// =================================
//**********************************

Vector Vector::operator+(const Vector &v2) const
{
    /*
    if( this->ObtenerDim() != v2.ObtenerDim() ){ // Si la dimension DE LA DIMENSION DEL OBJETO es diferente a la dimension del segundo vecor...
        throw "Dimensi\242nes inv\240lida";
    }
    //Se usa this->ObtenerDim() ya que este metodo se invoca en main como "v1.SumaVectores(v2)", entonces para poder encontrar la dimension de v1 que es el objeto, no podemos simplemente escribir v1.ObtenerDim, asi que hay que usar this->


    Vector resultado(this->dim); // Aqui es lo mismo, para poder encontrar la dimension del objeto al que estamos aplicando el metodo, hay que usar this->

    for(int i = 0 ; i < v2.ObtenerDim() ; ++i){
        resultado.entrada[i] = this->entrada[i] + v2.entrada[i];
    }

    return resultado;
    */
    return this->SumaVectores(v2);
}

//**********************************

Vector Vector::operator-(const Vector &v2) const
{
    return this->RestaVectores(v2);
}

//**********************************

float Vector::operator*(const Vector &v2) const
{
    return this->ProductoPunto(v2);
}

//**********************************

Vector Vector::operator*(float escalar) const
{
    return this->MultiplicarEscalar(escalar);
}

//**********************************

Vector & Vector::operator++()
{
    for(int i = 0 ; i < dim ; ++i){
        entrada[i] += 1;
    }

    return *this;
}

//**********************************

Vector Vector::operator++(int)
{
    Vector uLocal = *this;

    for(int i = 0 ; i < (*this).ObtenerDim() ; ++i){
        entrada[i] += 1;
    }

    return uLocal;
}

//**********************************

void Vector::Redimensionar(int nuevaDim)
{
    if(dim == nuevaDim) return;

    try{
        int viejaDim = dim;
        EstablecerDim(nuevaDim);

        float *temp = new float[nuevaDim];

        if(nuevaDim < viejaDim){

            for(int i = 0 ; i < nuevaDim ; ++i){
                temp[i] = entrada[i];
            }
        }else{

            for(int i = 0 ; i < viejaDim ; ++i){
                temp[i] = entrada[i];
            }
            for(int i = viejaDim ; i < nuevaDim ; ++i){
                temp[i] = 0;
            }

        }

        delete [] entrada;
        entrada = temp;

    }catch(std::bad_alloc &){
        throw "Error en la asignaci\242n de memoria\n";
    }
}




//**********************************
// Funciones globales auxiliares de la clase Vector
//**********************************

Vector operator*(float escalar, Vector v)
{
    Vector u( v.dim ); // Aqui definimos un vector u que sera del tamaño de la dimension del vector v.
    // Ademas, como este metodo es un "amigo", puede acceder directamente a los elementos privados de la clase (v.dim)

    for(int i = 0 ; i < u.ObtenerDim() ; ++i){
        u.entrada[i] = v.entrada[i] * escalar;
    }
    return u;

    //return v * escalar
}

//**********************************
// Funciones amiguitas auxiliares de la clase Vector
//**********************************

std::ostream & operator<<(std::ostream & salida, const Vector &v)
{
    salida << "< ";
    for(int i = 0 ; i < v.dim ; ++i){
        salida << v.entrada[i] << ", ";
    }
    salida << "\b\b >";
    return salida;
}

//**********************************

std::istream & operator>>(std::istream & entrada, Vector &v)
{
    for(int i = 0 ; i < v.dim ; ++i){
        cout << "Entrada: " << i+1 << ": ";
        entrada >> v.entrada[i];
    }
    return entrada;
}
