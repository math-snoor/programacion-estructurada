#include <iostream>
#include <cmath>
#include <fstream>
#include <iomanip>
#include <string>
#include "global.h"
#include "ejercicios.h"

using namespace std;

// MENU

void menu()
{
    ofstream fout;
    fout.open("Pastuna.txt", ios::app);

    cout << endl << "Elija el ejercicio a resolver" << endl;
    cout << "1. Primera de opcion multiple" << endl;
    cout << "2. Segunda de opcion multiple" << endl;
    cout << "3. Coprimos" << endl;
    cout << "4. Aproximacion de PI" << endl;
    cout << "0. Terminar el programa" << endl << endl;

    fout << endl << "Elija el ejercicio a resolver" << endl;
    fout << "1. Primera de opcion multiple" << endl;
    fout << "2. Segunda de opcion multiple" << endl;
    fout << "3. Coprimos" << endl;
    fout << "4. Aproximacion de PI" << endl;
    fout << "0. Terminar el programa" << endl << endl;

    fout.close();
}

// DO-WHILE

void dowh()
{
    int op;

    do
    {
        menu();
        cin >> op;

        switch(op)
        {
            case 1:
            {
                ejercicio1();
            }
            break;

            case 2:
            {
                ejercicio2();
            }
            break;

            case 3:
            {
                ejercicio3();
            }
            break;

            case 4:
            {
                ejercicio4();
            }
            break;

            case 0:
            {
                cout << "Fin del programa" << endl;
            }
            break;

            default:
            {
                cout << "No existe ese ejercicio" << endl;
            }
        }
    }
    while(op != 0);
}

// EJERCICIO 1

void ejercicio1()
{
    ofstream fout;
    fout.open("Pastuna.txt", ios::app);

    cout << "Ejercicio 1: Opcion multiple" << endl;
    fout << "Ejercicio 1: Opcion multiple" << endl;

    cout << "c)" << endl;
    fout << "c)" << endl;

    fout.close();
}

// EJERCICIO 2

void ejercicio2()
{
    ofstream fout;
    fout.open("Pastuna.txt", ios::app);

    cout << "Ejercicio 2: Opcion multiple" << endl;
    fout << "Ejercicio 2: Opcion multiple" << endl;

    cout << "d)" << endl;
    fout << "d)" << endl;

    fout.close();
}

// COPRIMO

bool es_coprimo(int p, int q)
{
    while (q != 0)
    {
        int contador = q;
        q = p % q;
        p = contador;
    }

    return (p == 1 || p == -1);
}

// TABLA DE NUMEROS COPRIMOS

void tabla_coprimos()
{
    ofstream fout;
    fout.open("Pastuna.txt", ios::app);

    cout << "Termino" << "\t" << "Pares" << endl;
    fout << "Termino" << "\t" << "Pares" << endl;

    for(int i = 1; i <= 30; i++)
    {
        int n = aleatorio_entre(2, 100);
        int m = aleatorio_entre(2, 100);

        if(es_coprimo(n, m) == true)
        {
            cout << i << "\t" << n << " y " << m << " son coprimos" << endl;
            fout << i << "\t" << n << " y " << m << " son coprimos" << endl;
        }
        else
        {
            cout << i << "\t" << n << " y " << m << " no son coprimos" << endl;
            fout << i << "\t" << n << " y " << m << " no son coprimos" << endl;
        }
    }
    fout.close();
}

// EJERCICIO 3

void ejercicio3()
{
    ofstream fout;
    fout.open("Pastuna.txt", ios::app);

    cout << "Ejercicio 3: Coprimos" << endl;
    fout << "Ejercicio 3: Coprimos" << endl;

    tabla_coprimos();

    fout.close();
}

// FUNCION APROXIMACION DE PI

double PI(int N)
{
    double suma = 0, termino;

    for(int i = 0; i < N; i++)
    {
        termino = (factorial(4*i)*(1103 + 26390*i))/(pow(factorial(i), 4)*pow(396, 4*i));
        suma += termino;
    }
    return 9801 / (2 * sqrt(2) * suma);
}

// TABLA DE LAS APROXIMACIONES DE PI

void tabla_pi()
{
    ofstream fout;
    fout.open("solucion.txt", ios::app);

    cout << "Ejercicio 4: Aproximacion de PI" << endl;
    fout << "Ejercicio 4: Aproximacion de PI" << endl;
    cout << "Terminos" << " " << "Aproximacion" << endl;
    fout << "Terminos" << " " << "Aproximacion" << endl;
    cout << setprecision(15) << endl;
    fout << setprecision(15) << endl;

    for(int N = 3; N <= 15; N++)
    {
    double p = PI(N);

    cout << N << "\t" << p << endl;
    fout << N << "\t" << p << endl;
    }

    fout.close();
}

// EJERCICIO 4

void ejercicio4()
{
    ofstream fout;
    fout.open("Pastuna.txt", ios::app);

    tabla_pi();

    fout.close();

}
