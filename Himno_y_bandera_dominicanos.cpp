#include <iostream>
#include <esconu.h>
#include <string>

using namespace std;

int main()
{
    /*Esta sentencia borra todo lo anterior en la consola
    del sistema y empieza a escribir lo que esta despues
    de la sentencia
    */

    BorraPantalla();

    /*Con esta constante se dice al usuario que debe presionar
    ENTER, para borrar la pantalla actual y leer las demás estrefas
    */

    const string continuar = "Presione ENTER para continuar...";

    /*Aqui están las estrofas y versos, las constantes están
    declaradas de tal forma que sean fácil de identificar,
    ej: Estrofa 1 verso 1 = e1v1.
    */
    const string e1v1 = "Quisqueyanos valientes, alcemos";
    const string e1v2 = "Nuestro canto con viva emoción,";
    const string e1v3 = "Y del mundo a la faz ostentemos";
    const string e1v4 = "Nuestro invicto glorioso pendón.";

    const string e2v1 = "¡Salve! El pueblo que, intrépido y fuerte,";
    const string e2v2 = "A la guerra a morir se lanzó,";
    const string e2v3 = "Cuando en bélico reto de muerte";
    const string e2v4 = "Sus cadenas de esclavo rompió.";

    const string e3v1 = "Ningún pueblo ser libre merece";
    const string e3v2 = "Si es esclavo indolente y servil";
    const string e3v3 = "Si en su pecho la llama no crece";
    const string e3v4 = "Que templó el heroísmo viril,";

    const string e4v1 = "Mas Quisqueya la indómita y brava";
    const string e4v2 = "Siempre altiva la frente alzará";
    const string e4v3 = "Que si fuese mil veces esclava";
    const string e4v4 = "Otras tantas ser libre sabrá.";

    const string e5v1 = "Que si dolo y ardid la expusieron";
    const string e5v2 = "De un intruso señor al desdén,";
    const string e5v3 = "¡Las Carreras! ¡Beller!, campos fueron";
    const string e5v4 = "Que cubiertos de gloria se ven.";

    const string e6v1 = "Que en la cima de heroico baluarte";
    const string e6v2 = "De los libres el verbo encarnó,";
    const string e6v3 = "Donde el genio de Sánchez y Duarte";
    const string e6v4 = "A ser libre o morir enseñó.";

    const string e7v1 = "Y si pudo inconsulto caudillo";
    const string e7v2 = "De esas glorias el brillo empañar,";
    const string e7v3 = "De la guerra se vio en Capotillo";
    const string e7v4 = "La bandera de fuego ondear.";

    const string e8v1 = "Y el incendio que atónito deja";
    const string e8v2 = "De Castilla al soberbio León,";
    const string e8v3 = "De las playas gloriosas le aleja";
    const string e8v4 = "Donde flota el cruzado pendón.";

    const string e9v1 = "Compatriotas, mostremos erguida";
    const string e9v2 = "Nuestra frente, orgullosos de hoy más;";
    const string e9v3 = "Que Quisqueya será destruida";
    const string e9v4 = "Pero sierva de nuevo, ¡jamás!";

    const string e10v1 = "Que es santuario de amor cada pecho";
    const string e10v2 = "Do la patria se siente vivir;";
    const string e10v3 = "Y es su escudo invencible: el derecho;";
    const string e10v4 = "Y es su lema: ser libre o morir.";

    const string e11v1 = "¡Libertad! que aún se yergue serena";
    const string e11v2 = "La Victoria en su carro triunfal,";
    const string e11v3 = "Y el clarín de la guerra aún resuena";
    const string e11v4 = "Pregonando su gloria inmortal.";

    const string e12v1 = "¡Libertad! Que los ecos se agiten";
    const string e12v2 = "Mientras llenos de noble ansiedad";
    const string e12v3 = "Nuestros campos de gloria repiten";
    const string e12v4 = "¡Libertad! ¡Libertad! ¡Libertad!";

        //Con estas constantes se dibuja la bandera al final
        const string rojo = "*****************", azul = "*****************";
        const string blanco1 = "****", blanco2 = "*******************";

//>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>

    CoordenadaXY(15, 1);
    ColorTexto(ROJOCLARO);
    cout << "Este programa ";
    ColorTexto(BLANCOCLARO);
    cout << "muestra el himno ";
    ColorTexto(CIANCLARO);
    cout << "nacional dominicano";

    //A partir de aquí empieza el himno
    ColorTexto(ROJOCLARO);

    CoordenadaXY(39, 3);
    cout << "I";
    CoordenadaXY(24, 5);
    cout << e1v1;
    CoordenadaXY(25, 6);
    cout << e1v2;
    CoordenadaXY(25, 7);
    cout << e1v3;
    CoordenadaXY(25, 8);
    cout << e1v4;

    CoordenadaXY(39, 10);
    cout << "II";
    CoordenadaXY(19, 12);
    cout << e2v1;
    CoordenadaXY(25, 13);
    cout << e2v2;
    CoordenadaXY(25, 14);
    cout << e2v3;
    CoordenadaXY(25, 15);
    cout << e2v4;

    CoordenadaXY(39, 17);
    cout << "III";
    CoordenadaXY(25, 19);
    cout << e3v1;
    CoordenadaXY(24, 20);
    cout << e3v2;
    CoordenadaXY(24, 21);
    cout << e3v3;
    CoordenadaXY(26, 22);
    cout << e3v4 << endl << endl;

        cout <<continuar;
        cin.get(); //Sirve para pedir al usuario que presione una tecla :D

    BorraPantalla();

    CoordenadaXY(15, 1);
    ColorTexto(ROJOCLARO);
    cout << "Este programa ";
    ColorTexto(BLANCOCLARO);
    cout << "muestra el himno ";
    ColorTexto(CIANCLARO);
    cout << "nacional dominicano";

    ColorTexto(BLANCOCLARO);

    CoordenadaXY(39, 3);
    cout << "IV";
    CoordenadaXY(24, 5);
    cout << e4v1;
    CoordenadaXY(25, 6);
    cout << e4v2;
    CoordenadaXY(25, 7);
    cout << e4v3;
    CoordenadaXY(26, 8);
    cout << e4v4;

    CoordenadaXY(39, 10);
    cout << "V";
    CoordenadaXY(24, 12);
    cout << e5v1;
    CoordenadaXY(26, 13);
    cout << e5v2;
    CoordenadaXY(21, 14);
    cout << e5v3;
    CoordenadaXY(25, 15);
    cout << e5v4;

    CoordenadaXY(39, 17);
    cout << "VI";
    CoordenadaXY(24, 19);
    cout << e6v1;
    CoordenadaXY(25, 20);
    cout << e6v2;
    CoordenadaXY(24, 21);
    cout << e6v3;
    CoordenadaXY(27, 22);
    cout << e6v4 << endl << endl;

        cout <<continuar;
        cin.get();

    BorraPantalla();

    CoordenadaXY(15, 1);
    ColorTexto(ROJOCLARO);  cout << "Este programa ";
    ColorTexto(BLANCOCLARO);    cout << "muestra el himno ";
    ColorTexto(CIANCLARO);  cout << "nacional dominicano";

    ColorTexto(BLANCOCLARO);
    CoordenadaXY(38, 3);
    cout << "VII";
    CoordenadaXY(24, 5);    cout << e7v1;
    CoordenadaXY(22, 6);    cout << e7v2;
    CoordenadaXY(23, 7);    cout << e7v3;
    CoordenadaXY(26, 8);    cout << e7v4;

    CoordenadaXY(38, 10);
    cout << "VIII";
    CoordenadaXY(24, 12);
    cout << e8v1;
    CoordenadaXY(25, 13);
    cout << e8v2;
    CoordenadaXY(23, 14);
    cout << e8v3;
    CoordenadaXY(25, 15);
    cout << e8v4;

    CoordenadaXY(39, 17);
    cout << "IX";
    CoordenadaXY(24, 19);
    cout << e9v1;
    CoordenadaXY(21, 20);
    cout << e9v2;
    CoordenadaXY(25, 21);
    cout << e9v3;
    CoordenadaXY(25, 22);
    cout << e9v4 << endl <<endl;

        cout <<continuar;
        cin.get();

    BorraPantalla();

    CoordenadaXY(15, 1);
    ColorTexto(ROJOCLARO);
    cout << "Este programa ";
    ColorTexto(BLANCOCLARO);
    cout << "muestra el himno ";
    ColorTexto(CIANCLARO);
    cout << "nacional dominicano";

    ColorTexto(CIANCLARO);

    CoordenadaXY(39, 3);
    cout << "X";
    CoordenadaXY(24, 5);
    cout << e10v1;
    CoordenadaXY(27, 6);
    cout << e10v2;
    CoordenadaXY(23, 7);
    cout << e10v3;
    CoordenadaXY(25, 8);
    cout << e10v4;

    CoordenadaXY(39, 10);
    cout << "XI";
    CoordenadaXY(24, 12);
    cout << e11v1;
    CoordenadaXY(26, 13);
    cout << e11v2;
    CoordenadaXY(24, 14);
    cout << e11v3;
    CoordenadaXY(27, 15);
    cout << e11v4;

    CoordenadaXY(39, 17);
    cout << "XII";
    CoordenadaXY(25, 19);
    cout << e12v1;
    CoordenadaXY(25, 20);
    cout << e12v2;
    CoordenadaXY(25, 21);
    cout << e12v3;
    CoordenadaXY(26, 22);
    cout << e12v4 << endl << endl;

        Parpadeo();
        cout <<continuar;
        cin.get();

    BorraPantalla();

    CoordenadaXY(15, 1);
    ColorTexto(ROJOCLARO);
    cout << "Esta es la ";
    ColorTexto(BLANCOCLARO);
    cout << "bandera nacional ";
    ColorTexto(CIANCLARO);
    cout << "dominicana ";

    CoordenadaXY(15, 3);
    ColorTexto(CIANCLARO);
    cout << azul;
    ColorTexto(BLANCOCLARO);
    cout << blanco1;
    ColorTexto(ROJOCLARO);
    cout << rojo;

    CoordenadaXY(15, 4);
    ColorTexto(CIANCLARO);
    cout << azul;
    ColorTexto(BLANCOCLARO);
    cout << blanco1;
    ColorTexto(ROJOCLARO);
    cout << rojo;

    CoordenadaXY(15, 5);
    ColorTexto(CIANCLARO);
    cout << azul;
    ColorTexto(BLANCOCLARO);
    cout << blanco1;
    ColorTexto(ROJOCLARO);
    cout << rojo;

    CoordenadaXY(15, 6);
    ColorTexto(CIANCLARO);
    cout << azul;
    ColorTexto(BLANCOCLARO);
    cout << blanco1;
    ColorTexto(ROJOCLARO);
    cout << rojo;

    CoordenadaXY(15, 7);
    ColorTexto(CIANCLARO);
    cout << azul;
    ColorTexto(BLANCOCLARO);
    cout << blanco1;
    ColorTexto(ROJOCLARO);
    cout << rojo;

    CoordenadaXY(15, 8);
    ColorTexto(CIANCLARO);
    cout << azul;
    ColorTexto(BLANCOCLARO);
    cout << blanco1;
    ColorTexto(ROJOCLARO);
    cout << rojo;

        ColorTexto(BLANCOCLARO);
        CoordenadaXY(15, 9);
        cout << blanco2 + blanco2;
        CoordenadaXY(15, 10);
        cout << blanco2 + blanco2;

    CoordenadaXY(15, 11);
    ColorTexto(ROJOCLARO);
    cout << rojo;
    ColorTexto(BLANCOCLARO);
    cout << blanco1;
    ColorTexto(CIANCLARO);
    cout << azul;

    CoordenadaXY(15, 12);
    ColorTexto(ROJOCLARO);
    cout << rojo;
    ColorTexto(BLANCOCLARO);
    cout << blanco1;
    ColorTexto(CIANCLARO);
    cout << azul;

    CoordenadaXY(15, 13);
    ColorTexto(ROJOCLARO);
    cout << rojo;
    ColorTexto(BLANCOCLARO);
    cout << blanco1;
    ColorTexto(CIANCLARO);
    cout << azul;

    CoordenadaXY(15, 14);
    ColorTexto(ROJOCLARO);
    cout << rojo;
    ColorTexto(BLANCOCLARO);
    cout << blanco1;
    ColorTexto(CIANCLARO);
    cout << azul;

    CoordenadaXY(15, 15);
    ColorTexto(ROJOCLARO);
    cout << rojo;
    ColorTexto(BLANCOCLARO);
    cout << blanco1;
    ColorTexto(CIANCLARO);
    cout << azul;

    CoordenadaXY(15, 16);
    ColorTexto(ROJOCLARO);
    cout << rojo;
    ColorTexto(BLANCOCLARO);
    cout << blanco1;
    ColorTexto(CIANCLARO);
    cout << azul;

    ColorTexto(PREESTABLECIDO);


    getch();
    return 0;
}
