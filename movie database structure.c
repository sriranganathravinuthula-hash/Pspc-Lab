#include <stdio.h>

struct Movie {
    char title;
    char genre;
    int year;
    float rating;
};

int main(){
    struct Movie m[10];
    int n,i;
    printf ("Enter no. of movies:");
    scanf ("%d", &n);
    for (i=0; i<n; i++){
        printf ("Enter details of movie %d ", i+1);
        printf ("title:");
        scanf ("%s", m[i].title);
        printf ("genre:");
        scanf ("%s", m[i].genre);
        printf ("year:");
        scanf ("%d", &m[i].year);
        printf ("rating: ");
        scanf ("%f", &m[i].rating);
    }
    printf ("Movie database: \n");
    for (i=0; i<n; i++){
        printf ("Movie %d: %s | %s | %d | %.1f \n", i+1, m[i].title, m[i].genre,
                m[i].year, m[i].rating);
    }
    return 0;
}
