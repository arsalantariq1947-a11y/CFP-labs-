#include<stdio.h>

void calculate_marks(int **AllSubjects, int students, float *mathAvg, float *engAvg, float *cfpAvg);

int main() {
	printf("\"ARSALAN_TARIQ_DPAM\"\n");
    int col;
    printf("Enter the number of students: ");
    scanf("%d", &col);
    
    int math[col], eng[col], cfp[col];
    int *allsubjects[3];
    allsubjects[0]=math;
    allsubjects[1]=eng;
    allsubjects[2]=cfp;
    
    printf("Enter the marks for Math:\n");
    for (int i = 0; i < col; i++) {
        scanf("%d", (*(allsubjects + 0) + i));
    }
    
    printf("Enter the marks for English:\n");
    for (int i = 0; i < col; i++) {
        scanf("%d", (*(allsubjects + 1) + i));
    }
    
    printf("Enter the marks for CFP:\n");
    for (int i = 0; i < col; i++) {
        scanf("%d", (*(allsubjects + 2) + i));
    }
    
    float mathavg = 0, engavg = 0, cfpavg = 0;
    calculate_marks(allsubjects, col, &mathavg, &engavg, &cfpavg);
    
    printf("Average marks for Math: %.2f\n", mathavg);
    printf("Average marks for English: %.2f\n", engavg);
    printf("Average marks for CFP: %.2f\n", cfpavg);
    
    return 0;
}

void calculate_marks(int **AllSubjects, int students, float *mathAvg, float *engAvg, float *cfpAvg) {
    int overall = 0, mathsum = 0, engsum = 0, cfpsum = 0;
    
    for (int i = 0; i < students; i++) {
        mathsum += AllSubjects[0][i];
        engsum += AllSubjects[1][i];
        cfpsum += AllSubjects[2][i];
    }
    
    overall=mathsum+engsum+cfpsum;
    printf("Overall total: %d\n", overall);
    printf("Math total: %d\n", mathsum);
    printf("English total: %d\n", engsum);
    printf("CFP total: %d\n", cfpsum);
    
    *mathAvg=(float)mathsum / students;
    *engAvg=(float)engsum / students;
    *cfpAvg=(float)cfpsum / students;
}
