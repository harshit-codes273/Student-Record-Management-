#include<stdio.h>
#include<string.h>

struct student {
    char n[10];
    int r, e, h, m, sc, ss, t;
    float p;
};

int main() {

    struct student std[100], z; // allow up to 100 students
    char a[100];
    int i, c, n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) { // input for n students
        printf("\nEnter roll no: ");
        scanf("%d", &std[i].r);
        printf("Enter name: ");
        scanf("%s", std[i].n);
        printf("Marks in English: ");
        scanf("%d", &std[i].e);
        printf("Marks in Hindi: ");
        scanf("%d", &std[i].h);
        printf("Marks in SST: ");
        scanf("%d", &std[i].ss);
        printf("Marks in Maths: ");
        scanf("%d", &std[i].m);
        printf("Marks in Science: ");
        scanf("%d", &std[i].sc);

        std[i].t = std[i].sc + std[i].ss + std[i].m + std[i].h + std[i].e;
        std[i].p = std[i].t / 5.0;
    }

    for(i = 0; i < n - 1; i++) { // sorting for rank
        for(c = i + 1; c < n; c++) {
            if(std[i].p < std[c].p) {
                z = std[i];
                std[i] = std[c];
                std[c] = z;
            }
        }
    }

    printf("\nRank\tRoll\tName\tTotal\tPercent\tDivision\n");
    printf("---------------------------------------------\n");

    for(i = 0; i < n; i++) {
        if(std[i].p >= 60)
            strcpy(a, "First");
        else if(std[i].p >= 45)
            strcpy(a, "Second");
        else if(std[i].p >= 33)
            strcpy(a, "Third");
        else
            strcpy(a, "Fail");

        printf("%d\t", i + 1);
        printf("%d\t", std[i].r);
        printf("%s\t", std[i].n);
        printf("%d\t", std[i].t);
        printf("%.2f\t", std[i].p);
        printf("%s\n", a);
    }

    return 0;
}
