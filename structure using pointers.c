#include <stdio.h>

struct student {
    int roll;
    char name[30];
    float marks;
};

int main(){
    struct student s, *ptr;
    ptr = &s;
    printf ("Enter roll no.");
    scanf ("%d", &ptr->roll);
    printf ("Enter name:");
    scanf ("%s", ptr->name);
    printf ("Enter marks:");
    scanf ("%f", &ptr->marks);

    printf ("Roll no: %d \n", ptr->roll);
    printf ("Name: %s \n", ptr->name);
    printf ("Marks: %.2f \n", ptr->marks);
    return 0;
}
