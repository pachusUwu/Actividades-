/*
  ====================================================================
  E.E.S.T. N° 1 "Eduardo Ader" -- Vicente López
  Laboratorio de Programación - 5° Año 3° (Grupos A-B)
  Profesor: Mansilla Muñoz York Elías
  Estudiante: Ian Quiroga
  Archivo: main.cpp
  Actividad 9: Práctica en papel "Pensar antes de programar"
  Objetivo: Código de referencia de los 4 ejercicios resueltos primero
            en papel (diagrama de flujo + prueba de escritorio).
  ====================================================================
*/
#include <iostream>
#include <string>
using namespace std;

// ====================================================================
// PROTOTIPOS: un módulo por ejercicio
// ====================================================================
void ejercicio1SensorAprobacion();
void ejercicio2ContadorVidas();
void ejercicio3RegistroJugador();
void ejercicio4ControlInventario();

// Ejercicio 3: agrupación heterogénea de datos bajo una misma entidad
struct Jugador {
    string nickname;  // Texto
    int    nivel;     // Entero
    bool   esVIP;     // Booleano: Verdadero o Falso
};

int main() {
    cout << "=====================================================" << endl;
    cout << " ACTIVIDAD 9 - PENSAR ANTES DE PROGRAMAR             " << endl;
    cout << " Laboratorio de Programacion - 5to 3ra A-B           " << endl;
    cout << " Estudiante: Ian Quiroga                             " << endl;
    cout << "=====================================================" << endl;

    ejercicio1SensorAprobacion();
    ejercicio2ContadorVidas();
    ejercicio3RegistroJugador();
    ejercicio4ControlInventario();

    cout << "\n--- Fin de la ejecucion de los 4 ejercicios ---" << endl;
    return 0;
}

// ====================================================================
// EJERCICIO 1 (VERDE): constante, variables y condicional
// ====================================================================
void ejercicio1SensorAprobacion() {
    const int NOTA_MINIMA = 6;      // constante: no puede reasignarse
    double nota1, nota2, promedio;

    cout << "\n--- Ejercicio 1: El Sensor de Aprobacion ---" << endl;
    cout << "Ingrese la nota1 (Primer Cuatrimestre): ";
    cin >> nota1;
    cout << "Ingrese la nota2 (Segundo Cuatrimestre): ";
    cin >> nota2;

    promedio = (nota1 + nota2) / 2;
    cout << "Promedio: " << promedio << endl;

    if (promedio >= NOTA_MINIMA) {
        cout << "APROBADO" << endl;
    } else {
        cout << "A INTENSIFICACION" << endl;
    }
}

// ====================================================================
// EJERCICIO 2 (AMARILLO): bucle mientras (while)
// ====================================================================
void ejercicio2ContadorVidas() {
    int vidas = 3;

    cout << "\n--- Ejercicio 2: El Bucle del Contador de Vidas ---" << endl;
    while (vidas > 0) {
        cout << "Jugador activo. Vidas restantes: " << vidas << endl;
        vidas = vidas - 1;          // impacto de un obstaculo
    }
    cout << "GAME OVER" << endl;
}

// ====================================================================
// EJERCICIO 3 (NARANJA): estructura struct Jugador
// ====================================================================
void ejercicio3RegistroJugador() {
    Jugador jugador1;               // instancia del objeto Jugador
    int vip;

    cout << "\n--- Ejercicio 3: Registro de Jugador en Memoria ---" << endl;
    cout << "Ingrese el nickname: ";
    cin >> jugador1.nickname;
    cout << "Ingrese el nivel: ";
    cin >> jugador1.nivel;
    cout << "Es VIP? (1 = Verdadero / 0 = Falso): ";
    cin >> vip;
    jugador1.esVIP = (vip == 1);

    cout << "[RAM jugador1] nickname=" << jugador1.nickname
         << " | nivel=" << jugador1.nivel
         << " | esVIP=" << (jugador1.esVIP ? "Verdadero" : "Falso") << endl;

    if (jugador1.esVIP == true) {
        cout << "Bienvenido al Servidor VIP, " << jugador1.nickname << endl;
    } else {
        cout << "Bienvenido al Servidor Estandar, " << jugador1.nickname << endl;
    }
}

// ====================================================================
// EJERCICIO 4 (ROJO): vector y recorrido con contador
// ====================================================================
void ejercicio4ControlInventario() {
    int stock[5] = {12, 0, 5, 30, 0};
    int i = 0;

    cout << "\n--- Ejercicio 4: Control de Inventario con Arreglos ---" << endl;
    cout << "stock = [12, 0, 5, 30, 0]" << endl;
    while (i < 5) {
        if (stock[i] == 0) {
            cout << "ALERTA: Sin stock en la posicion " << i << endl;
        }
        i = i + 1;
    }
}
