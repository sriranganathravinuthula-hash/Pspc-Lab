#include <stdio.h>

struct student {
    int roll;
    char name[30];
    float marks;
};

int main(){
	int i;
    struct student s[5];
    for (i=0; i<5; i++){
        printf ("Enter details of student %d:", i+1);
        printf ("Roll no: ");
        scanf ("%d", &s[i].roll);
        printf ("name: ");
        scanf ("%s", s[i].name);
        printf ("marks:");
        scanf ("%f", &s[i].marks);
    }
    printf ("students records ");
    for (i=0; i<5; i++){
        printf ("Student %d: Roll=%d, Name=%s, Marks=%.2f",
                i+1, s[i].roll, s[i].name, s[i].marks);
    }
    return 0;
}
