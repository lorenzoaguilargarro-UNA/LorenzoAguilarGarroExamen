//
// Created by loren on 12/1/2026.
//

#include "Producto.h"


Producto::Producto() {
    this->cantidadDisponible = 3;
    this->precioUnitario = 0;
    this->nombreProducto="nombre producto";

}

Producto::Producto(string nombreProducto, float precioUnitario, int cantidadDisponible) {
    this->nombreProducto=nombreProducto;
    this->precioUnitario=precioUnitario;
    this->cantidadDisponible=cantidadDisponible;
}

string Producto::getNombreProducto() {
    return this->nombreProducto;
}
float Producto::getPrecioUnitario() {
    return this->precioUnitario;
}
int Producto::getCantidadDisponible() {
    return this->cantidadDisponible;
}
void Producto::setNombreProducto(string nombreProducto) {
    this->nombreProducto=nombreProducto;
}
void Producto::setPrecioUnitario(float precioUnitario) {
    this->precioUnitario=precioUnitario;
}

void Producto::setCantidadDisponible(int cantidadDisponible) {
    this->cantidadDisponible=cantidadDisponible;
}



bool Producto::registrarVenta(Producto p, int cantidad) {
    if (p.getCantidadDisponible()>=3 or p.getCantidadDisponible()<=1) {
      if (p.getCantidadDisponible()>=cantidad) {
          return true;
      }

    }
    return false;
}

float Producto::calcularTotal(Producto p, int cantidad) {
    float total=0;

    total=p.getCantidadDisponible()*cantidad;
    return total;

}
