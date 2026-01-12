#include <iostream>
#include "Producto.h"
using namespace std;

const int tamano=3;


const int filas=3;
const int columnas=3;


// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {

    Producto product[tamano];

    product[0].setCantidadDisponible(3);
    product[1].setCantidadDisponible(3);
    product[2].setCantidadDisponible(3);
    product[0].setNombreProducto("cafe");
    product[1].setNombreProducto("arroz");
    product[2].setNombreProducto("azucar");
    product[0].setPrecioUnitario(2000);
    product[1].setPrecioUnitario(4000);
    product[2].setPrecioUnitario(6000);


    int respuestas;

    do {
        cout<<" Hola este es nuestro menu para la compra de productos:"<<endl;
        cout<<" Digite alguna de las siguentes opciones disponibles:"<<endl;
        cout<<" 1- mostrar productos"<<endl;
        cout<<" 2- registrar una venta de nuestros productos."<<endl;
        cout<<" 0- para salir."<<endl;
        cin>>respuestas;

        if (respuestas==1) {
            for (int i=0;i<tamano;i++) {
                cout<<"Nombre del producto # "<<i+1<<endl;
               cout<< product[i].getNombreProducto();
                cout<<endl;
                cout<<"Precio del producto # "<<i+1<<endl;
                cout<<product[i].getPrecioUnitario();
                cout<<endl;
                cout<<"Cantidad del producto # "<<i+1<<endl;
                cout<<product[i].getCantidadDisponible();
                cout<<endl;
                cout<<"----------------------------------------"<<endl;

            }

        }
        if (respuestas==2) {
            int opcion;
            cout<<" una vez visto nuestro catalogo indique con el # que producto desea comprar"<<endl;
            cin>>opcion;
            opcion= opcion-1;
            int cantidad;
            cout<<"Indique la cantidad: "<<endl;
            cin>>cantidad;
            if (product[opcion].registrarVenta(product[opcion],cantidad)==true) {
                cout<<"compra valida"<<endl;
                cantidad=product[opcion].getCantidadDisponible()-cantidad;
                product[opcion].setCantidadDisponible(cantidad);

            }
            else {
                cout<<"compra invalida"<<endl;
            }



        }





    }while (respuestas!=0);



    int matriz [filas][columnas];

    cout<<"utilize la matriz para ver ventas:"<<endl;

    for (int i=0;i<filas;i++) {
        for (int j=0;j<columnas;j++) {
            matriz[i][j]=0;
        }
    }
    //para que no tenga basura.

    matriz[0][0]=1;
    matriz[0][1]=2;
    matriz[0][2]=3;

    int prod;
    int ventas;
    int opcion;

    do {

        cout<<"tenemos 3 productos 1,2,3 digite abajo la ventas de ese producto y ademas de cual o 0 para salir"<<endl;
        cout<<"# de produc"<<endl;
        cin>>prod;
        cout<<"numero de ventas:"<<endl;
        cin>>opcion;

        prod= prod-1;

        if (matriz[0][prod]==0) {
            matriz[0][prod]=opcion;
        }
        cout<<"digite  0 si quiere salir."<<endl;
        cin>>opcion;

        for (int i=0;i<filas;i++) {
            for (int j=0;j<columnas;j++) {
                cout<<"[ "<<i<<"] ["<<j<<" ] "<<endl;
            }
            cout<<endl;
        }

    }while (opcion!=0);





    //Profe la matriz fue lo unico que me costo mucho, espero que sirva :<


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}