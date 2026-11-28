#include <string>

struct Usuario {
std::string rut ;
int saldo ;
};
class TarjetaPip {
private :
Usuario * tarjeta ; // tarjeta de usuario
int cantidadMovimientosMes ; // cantidad de ingresos y egresos en el mes
int saldoInicialMes ; // saldo inicial al comienzo del mes
int movimientosMes [500]; // montos de cada movimiento , ingresos (+) y egresos ( -)
public :
TarjetaPip () {};
~ TarjetaPip () {};
int getCantidadMovimientosMes () ; // recupera valor de dato
int getSaldoInicialMes () ; // recupera valor de dato saldoInicialMes
int * getMovimientosMes () ; // recupera valor de dato movimientosMes
Usuario * getTarjeta () ; // recupera valor de tarjeta
void cargar ( int monto ); // aumenta saldo de usuario
void pagarViaje (int costo ); // rebaja saldo de usuario
};

int cuadratura(TarjetaPip *lista, int total)
{
    int out = 0;
    for (int i = 0; i < total; ++i)
    {
        TarjetaPip usuario = lista[i];
        int* movimientos = usuario.getMovimientosMes();
        int saldo = 0;
        for (int i = 0; i < usuario.getCantidadMovimientosMes(); ++i)
        {
            saldo += movimientos[i];
        }
        saldo += usuario.getSaldoInicialMes();
        Usuario *info = usuario.getTarjeta();
        if (saldo != info->saldo)
        {
            ++out;
        }
    }
    return out;
}