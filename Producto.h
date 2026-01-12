//
// Created by loren on 12/1/2026.
//

#ifndef CLASE_PRODUCTO_EXAMEN_PRODUCTO_H
#define CLASE_PRODUCTO_EXAMEN_PRODUCTO_H
#include <iostream>
using namespace std;







class Producto {

private:
    string nombreProducto;
    float precioUnitario;
    int cantidadDisponible;

public:

    // todo nuestros metodos necesarios profe.

    Producto();
    Producto(string nombreProducto,float precioUnitario, int cantidadDisponible);
    string getNombreProducto();
    float getPrecioUnitario();
    int getCantidadDisponible();
    void setNombreProducto(string nombreProducto);
    void setPrecioUnitario(float precioUnitario);
    void setCantidadDisponible(int cantidadDisponible);
    bool registrarVenta(Producto p,int cantidad);
    float calcularTotal(Producto p, int cantidad);








};


#endif //CLASE_PRODUCTO_EXAMEN_PRODUCTO_H