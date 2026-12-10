# Algorítmica – Actividad 9: Práctica en Papel «Pensar antes de programar» (LPR 2026)

**Autor:** Ian Quiroga – 5.º 3.ª · Cuenta de GitHub: [pachusUwu](https://github.com/pachusUwu) · Nombre visible: **IanQuiroga**

Repositorio en GitLab: https://gitlab.com/pachusUwu/Practica-en-papel.git

Resolución individual de los cuatro ejercicios de razonamiento lógico: primero en papel (diagrama de flujo con la **simbología estándar** de la consigna + prueba de escritorio) y luego en un código de referencia en C++.

**E.E.S.T. N.° 1 "Eduardo Ader" – Vicente López** · Laboratorio de Programación 5° 3° A-B · Prof. Mansilla Muñoz York E.

**Estudiante:** Ian Quiroga

## Simbología utilizada

| Símbolo | Nombre técnico | Función |
|---|---|---|
| Óvalo (rojo) | Inicio / Fin | Comienzo o término del algoritmo |
| Paralelogramo (azul) | Entrada / Salida | `LEER` datos o `ESCRIBIR` mensajes |
| Rectángulo (verde) | Proceso / Asignación | Operaciones y cálculos |
| Rombo (naranja) | Decisión / Condición | Pregunta lógica con caminos SÍ / NO |
| Flecha | Dirección / Flujo | Paso siguiente del algoritmo |

## Ejercicios

| # | Ejercicio | Concepto | Resultado de la prueba |
|---|---|---|---|
| 1 🟢 | El Sensor de Aprobación | Constante, variables, `if/else` | A: promedio 6 → APROBADO · B: promedio 4 → A INTENSIFICACIÓN |
| 2 🟡 | El Bucle del Contador de Vidas | `while` | 3 → 2 → 1 → GAME OVER |
| 3 🟠 | Registro de Jugador en Memoria | `struct Jugador` | Rothbard, 5, VIP → Servidor VIP |
| 4 🔴 | Control de Inventario con Arreglos | Vector y recorrido | Alertas en posiciones 1 y 4 |

## Compilar y ejecutar

Todos los comandos se escriben en la terminal integrada de Visual Studio Code (**Ctrl + Ñ**), con la carpeta `algoritmica` abierta en VS Code. No se usa CMD, PowerShell ni MSYS2 por fuera de VS Code.

```powershell
g++ -std=c++11 src/main.cpp -o src/algoritmica.exe
.\src\algoritmica.exe
```

Datos de prueba: Caso A `4 8 Rothbard 5 1` · Caso B `3 5 Mises 2 0`.

![Matriz de ejecución](capturas/matriz_ejecucion.png)

## Estructura

```
algoritmica/
├── .gitignore
├── LICENSE
├── README.md
├── docs/InformeEEST1_LPR2026_ACT09_QuirogaIan_v1.0.0.pdf
├── src/main.cpp
└── capturas/matriz_ejecucion.png
```

Licencia MIT (uso escolar) – ver [LICENSE](LICENSE).
