#include <iostream>
#include <cmath>
#include <fstream>

using namespace std;

void encabezado()
{
    ofstream fout;
    fout.open("Pastuna.txt");

    cout << "*********************************************" << endl;
    cout << "Examen de Programacion Estructurada 2026 - B" << endl;
    cout << "\t\tDavid Pastuna" << endl;
    cout << "*********************************************" << endl;

    fout << "*********************************************" << endl;
    fout << "Examen de Programacion Estructurada 2026 - B" << endl;
    fout << "\t\tDavid Pastuna" << endl;
    fout << "*********************************************" << endl;

    fout.close();
}

//INGRESO NO NEGATIVO (VALIDACION DE DATOS, X >= 0) - DATO INGRESADO POR TECLADO

int ingreso_no_negativo()
{
    int x;
    do
    {
        cout << "Ingrese un valor no negativo" << endl;
        cin >> x;
    }
    while(x<0);
    return x;
}

//PRIMO

/*

bool es_primo(int p)
{
    if(p <= 1)
        return false;

    for(int i = 2; i <= p/i; i++)
    {
        if(p % i == 0)
            return false;
    }

    return true;
}

*/

//NUMERO PRIMO

bool es_primo(int p)
{
    bool x= true;
    for(int i = 2; i < p; i++)
        if(p % i == 0)
        {
            x = false;
            break;
        }
    return x;
}

//VALIDAR NO NEGATIVO

bool validar_no_negativo(int x)
{
    if(x >= 0)
        return true;
    else
        return false;
}

//FACTORIAL

double factorial(int n)
{
    double f = 1;
    for(int i = 1; i <= n; i++)
        f *= i;
    return f;
}

//COEFICIENTE BINOMIAL

double coef_binomial(int n, int k)
{
    return factorial(n)/(factorial(k)*factorial(n - k));
}

//NUMEROS ALEATORIOS

int aleatorio_entre(int a, int b)
{
    return a + rand() % (b - a + 1);
}

//GRADOS A RADIANES

double gar(int x)
{
    return x*M_PI/180;
}

// RADIANES A GRADOS

double rag(double r)
{
    return r*180/M_PI;
}
