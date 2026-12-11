# SPE03_Puco_Erick
(Shortest Remaining Time First). 
Es un algoritmo apropiativo que selecciona el proceso con menor tiempo de ejecución restante.
Si llega un proceso que necesita menos tiempo que el proceso que se encuentra ejecutándose, la CPU puede interrumpir el proceso actual y ejecutar el nuevo.

Funcionamiento

El programa solicita:
- Número de procesos.
- Nombre de cada proceso.
- Tiempo de llegada.
- Ráfaga de CPU.

Al finalizar muestra:
- Diagrama de Gantt.
- Tiempo de finalización.
- Tiempo de retorno.
- Tiempo de espera.
- Tiempo de respuesta.
- Promedios.

Compilación
gcc -Wall -Wextra srtf.c -o srtf

Conclusiones:
Se comprobó que SRTF selecciona los procesos con menor tiempo restante y permite interrumpir procesos cuando llega otro más conveniente.
