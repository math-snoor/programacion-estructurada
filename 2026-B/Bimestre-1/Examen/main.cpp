#include <iostream>
#include <stdlib.h>
#include "ejercicios.h"
#include "global.h"

using namespace std;

int main()
{
    srand(11);     // SEMILLA FIJA (NUMERO DE LISTA)

    encabezado();  // ENCABEZADO, SE ENCUENTRA EN GLOBAL.CPP

    dowh();        // CONTROLA LOS EJERCICIOS MEDIANTE DO-WHILE Y SWITCH, EN EJERCICIOS.CPP

}
