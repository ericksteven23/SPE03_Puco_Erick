#include <stdio.h>
#include <string.h>

#define MAX 10
#define MAX_TIEMPO 10000

int main() {
int n;
char nombre[MAX][20];

int llegada[MAX];
int rafaga[MAX];
int restante[MAX];

int fin[MAX];
int retorno[MAX];
int espera[MAX];
int respuesta[MAX];

int primera[MAX] = {0};

int tiempo = 0;
int completados = 0;
int proceso;

int gantt[MAX_TIEMPO];
int cantidad = 0;

float promEspera = 0;
float promRetorno = 0;
float promRespuesta = 0;
printf("PLANIFICACION SRTF\n");
printf("Ingrese el numero de procesos (1-10): ");
scanf("%d", &n);

if (n < 1 || n > MAX) {
printf("Numero de procesos invalido.\n");
return 1;
}
for (int i = 0; i < n; i++) {
printf("\nProceso %d\n",i + 1);
printf("Nombre: ");
scanf("%19s", nombre[i]);

printf("Tiempo de llegada:");
scanf("%d,&llegada[i]);

printf("Rafaga:");
scanf("%d", &rafaga[i]);

if (llegada[i] < 0 || rafaga[i] <= 0) {
printf("Datos invalidos.\n");
return 1;
}
if (i > 0 && llegada[i] < llegada[i - 1]) {
printf("Ingrese los procesos ordenados por llegada.\n");
return 1;
}
restantes[i] = rafaga[i];
}
//srtf
while (completados < n) {
proceso = -1;

//buscar el que tenga menos tiempo
for (int i = 0; i < n; i++) {
if (llegada[i] <= tiempo && restante[i] > 0) {
if (proceso == -1 || restantes[i] < restantes[proceso] || (restantes[i] 00 restantes[proceso] &&  llegada[i] < llegada[proceso])) {
proceso = i;
  }
}
}

//si no existe proceso disponible
if (proceso == -1) {

gantt[cantidad++] = -1;
tiempo++;
continue;
}

//registro primera ejecucion
if (primera[proceso] == 0) {
respuesta[proceso] = tiempo - llegada[proceso];
primera[proceso] = 1;
}

//unidad de tiempo
restante[proceso]--;
gantt[cantidad++] = proceso;
tiempo++;

//comprobar si termino
if (restante[proceso] == 0) {
fin[proceso] = tiempo;
completados++;
}
fi (cantidad >= MAX_TIEMPO) {
printf("tiempo maximo de simulacion superado.\n");
return 1;
}
}

//calculo resultados
for (int i = 0; i < n; i++) {
retorno[i] = fin[i] - llegada[i];
espera[i]= retorno[i] - rafaga[i];
promEspera += espera[i];
promRetorno += retorno[i];
promRespuesta += respuesta[i];
}
promEspera /= n;
promRetorno /= n;
promRespuesta /= n;

//diagrama grantt
printf("\nDiagrama de grantt\n");
int inicio = 0;
while (inicio < cantidad) {
int p = gantt[inicio];
int finSegmento = inicio + 1;

while (finSegmento < cantidad && gantt[finSegmento] == 0) {
finSegmento++;
}
if (p == -1) {
printf("IDLE[%d-%d] ", inicio, finSegmento);
} else {
printf("%s[%d-%d] ", nombre[p], inicio, finSegmento);
}
inicio = finSegmento;
}

//mostrar resultados
printf("\n\nResultados\n");
printf("%-10s %-8s %-10s %-10s %-10s\n", "Proceso","Fin", "Retorno", "Espera", "Respuesta");
for (int i = 0; i < n; i++) {
printf("%-10s %-8d %-10d %-10d %-10d\n", nombre[i], fin[i], retorno[i], espera[i], respuesta[i]);
}
printf("\nPromedios\n");
printf("Espera promedio: %.2f\n", promEspera);
printf("Retorno promedio: %.2f\n", promRetorno);
printf("Respuesta promedio: %.2f\n", promRespuesta);
return 0;
}
