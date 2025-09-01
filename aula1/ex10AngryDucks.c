// beecrowd 1163

#include <stdio.h>
#include <math.h>

int main() {
    double h;
    int p1, p2, n;
    const double g = 9.80665;
    const double pi = 3.14159;

    while (scanf("%lf", &h) != EOF) {
        scanf("%d %d", &p1, &p2);
        scanf("%d", &n);

        for (int i = 0; i < n; i++) {
            double ang, vel;
            scanf("%lf %lf", &ang, &vel);

            // converte ângulo para radianos
            double rad = ang * pi / 180.0;

            // componentes da velocidade
            double vx = vel * cos(rad);
            double vy = vel * sin(rad);

            // tempo até y = 0
            double t = (vy + sqrt(vy * vy + 2 * g * h)) / g;

            // alcance horizontal
            double x = vx * t;

            // imprime resultado
            if (x >= p1 && x <= p2) {
                printf("%.5f -> DUCK\n", x);
            } else {
                printf("%.5f -> NUCK\n", x);
            }
        }
    }
    return 0;
}