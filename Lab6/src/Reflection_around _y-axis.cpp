add#include <stdio.h>
#include <conio.h>
#include <graphics.h>

void drawTriangle(int pts[3][2], int color) {
    int i;
    setcolor(color);
    for (i = 0; i < 3; i++) {
        int next = (i + 1) % 3;
        line(pts[i][0], pts[i][1], pts[next][0], pts[next][1]);
    }
}

void main() {
    int gd = DETECT, gm;
    int midX = 320, midY = 240;
    int tri[3][2] = {{20, 100}, {120, 100}, {120, 180}};
    int shifted[3][2], reflected[3][2];
    int i;

    initgraph(&gd, &gm, "C:\\TurboC3\\BGI");

    line(0, midY, 640, midY);
    line(midX, 0, midX, 480);

    for (i = 0; i < 3; i++) {
        shifted[i][0] = midX + tri[i][0];
        shifted[i][1] = midY - tri[i][1];

        reflected[i][0] = (2 * midX) - shifted[i][0];
        reflected[i][1] = shifted[i][1];
    }

    drawTriangle(shifted, YELLOW);
    drawTriangle(reflected, LIGHTGREEN);

    getch();
    closegraph();
}
