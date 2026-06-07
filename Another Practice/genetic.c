#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
#include<time.h>
#include<math.h>
double fitness(double x)
{
    return (x*sin(x));
}
double randomNumber(double min,double max)
{
    return min+(double)rand()/RAND_MAX*(max-min);
}
int main()
{
    int populationSize,generations;
    printf("\nEnter populationSize: ");
    scanf("%d",&populationSize);
    printf("\nEnter the number of generations: ");
    scanf("%d",&generations);
    double population[100];
    double fitnessValue[100];
    srand(time(NULL));
    for(int i=0;i<populationSize;i++)
    {
        population[i]=randomNumber(0,10);
    }
    for(int gen=0;gen<generations;gen++)
    {
        for(int i=0;i<populationSize;i++)
        {
            fitnessValue[i]=fitness(population[i]);
        }
        for(int i=0;i<populationSize;i++)
        {
            int p1=rand()%populationSize;
            int p2=rand()%populationSize;
            double child=(population[p1]+population[p2])/2;
            child=child+randomNumber(-1,1);
            population[i]=child;
        }
    }
    double best=population[0];
    double bestFitness=fitness(best);
    for(int i=1;i<populationSize;i++)
    {
        if(fitness(population[i])>bestFitness)
        {
            best=population[i];
            bestFitness=fitness(population[i]);
        }
    }
    printf("\nBest Solution: %.2lf\n",best);
    printf("Best Fitness: %.2lf\n",bestFitness);
    return 0;
}