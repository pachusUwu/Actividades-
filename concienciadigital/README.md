# Conciencia Digital – Actividad 10: Algoritmos y Marco Legal del Uso de Celulares en el Aula (Ley 15.678) (LPR 2026)

Simulador en **Python** del filtro de decisiones que aplica un docente o el sistema escolar para saber si un estudiante puede usar el celular en el aula, según la **Ley 15.678** de la Provincia de Buenos Aires. Se resuelve con un diagrama de flujo (simbología estándar de la Actividad 9) y una estructura `if` / `elif` / `else`.

**E.E.S.T. N.° 1 "Eduardo Ader" – Vicente López** · Laboratorio de Programación 5° 3° · Prof. Mansilla Muñoz York E.

## Autor y repositorio

| Dato | Valor |
|---|---|
| Estudiante | Ian Quiroga |
| Cuenta de GitHub (usuario propietario) | [pachusUwu](https://github.com/pachusUwu) |
| Nombre visible en GitHub | IanQuiroga |
| Repositorio | https://github.com/pachusUwu/conciencia-digital |
| Repositorio en GitLab | https://gitlab.com/pachusUwu/conciencia-digital.git |
| Rama | `main` |

## Lógica de decisión

| Condición | Rama | Salida |
|---|---|---|
| ¿El docente dio autorización explícita pedagógica? | `if` | `[ACCESO PERMITIDO]` – herramienta de estudio |
| ¿Es emergencia familiar validada por preceptoría? | `elif` | `[CANALIZACIÓN INSTITUCIONAL]` – preceptoría / dirección |
| Ninguna de las anteriores (ej. "porque me aburro") | `else` | `[RESTRICCIÓN LEY 15.678]` – celular guardado en la mochila |

![Diagrama de flujo](capturas/diagrama_flujo.png)

## Ejecutar

Todos los comandos se escriben en la terminal integrada de Visual Studio Code (**Ctrl + Ñ**), con la carpeta `concienciadigital` abierta en VS Code. No se usa CMD, PowerShell ni MSYS2 por fuera de VS Code.

```powershell
python src\ley_celulares.py
```

## Ejemplo

```
=> Motivo por el que quiere usar el celular: Porque me aburro
=> El docente habilito la actividad digital? (S/N): n
=> La emergencia fue validada por preceptoria? (S/N): n

[RESTRICCIÓN LEY 15.678] Tu celular debe permanecer guardado en la mochila.
```

## Documentación

- [Informe APA v7](docs/InformeEEST1_LPR2026_ACT10_Ley_Quiroga_v1.0.0.pdf)
- [Manual del programador (md)](docs/manuales/manual_programador_v1.0.0.md) · [pdf](docs/manuales/manual_programador_v1.0.0.pdf)
- Evidencias: `capturas/diagrama_flujo.png` (simbología estándar de la Actividad 9), `capturas/Actividad10_Diagrama_de_flujo_a_mano.jpg` (el mismo diagrama hecho a mano en la carpeta), `capturas/ejecucion_acceso_permitido.png`, `capturas/ejecucion_canalizacion.png`, `capturas/ejecucion_restriccion.png`

Licencia MIT (uso escolar) – ver [LICENSE](LICENSE).
