#include <stdio.h>

struct movie
{
    char moviename[50];
    int budget;
    int duration;
    float rating;
};

int main()
{
    struct movie m1, m2, m3;
    printf("enter details of 3 movies includes movie name, budget, duration and rating \n");
    printf("1st movie : \n");
    scanf("%s%d%d%f", m1.moviename, &m1.budget, &m1.duration, &m1.rating);
    printf("2nd movie : \n");
    scanf("%s%d%d%f", m2.moviename, &m2.budget, &m2.duration, &m2.rating);
    printf("3rd movie : \n");
    scanf("%s%d%d%f", m3.moviename, &m3.budget, &m3.duration, &m3.rating);
    printf("The 3 movie details in table format \n");
    printf("moviename\t Budget \t duration \t Rating \n");
    printf("%s\t %d\t %d\t %f\n", m1.moviename, m1.budget, m1.duration, m1.rating);
    printf("%s\t %d\t %d\t %f\n", m2.moviename, m2.budget, m2.duration, m2.rating);
    printf("%s\t %d\t %d\t %f\n", m3.moviename, m3.budget, m3.duration, m3.rating);
    return 0;
}
