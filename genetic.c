#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<time.h>
double fitness(double x)
{
    return x*sin(x);
}
double randomNumber(double min,double max)
{
    return (min)+(double)rand()/RAND_MAX*(max-min);
}
int selectParent(double fitnessArray[],int size)
{
    int a=rand()%size;
    int b=rand()%size;
    if(fitnessArray[a]>fitnessArray[b])
    {
        return a;
    }
    else
    {
        return b;
    }
}
double crossover(double p1,double p2,double probability)
{
    double r=(double)rand()/RAND_MAX;
    if(r<probability)
        return (p1+p2)/2;
    return p1;
}
double mutation(double value,double probability)
{
    double r = (double)rand()/RAND_MAX;

    if(r < probability)
        value = value + randomNumber(-1,1);

    return value;
}
int main()
{
    int populationSize,generations;
    double crossOverRate,mutationRate;
    printf("\nEnter Population Size: ");
    scanf("%d",&populationSize);
    printf("\nEnter the number of generations: ");
    scanf("%d",&generations);
    printf("\nEnter Cross Over Rate (0-1): ");
    scanf("%lf",&crossOverRate);
    printf("\nEnter Mutation Rate (0-1): ");
    scanf("%lf",&mutationRate);
    double population[100];
    double newPopulation[100];
    double fit[100];
    for(int i=0;i<populationSize;i++)
    {
        population[i]=randomNumber(0,10);
    }
    for(int gen=0;gen<generations;gen++)
    {
        for(int i=0;i<populationSize;i++)
        {
            fit[i]=fitness(population[i]);
        }
        for(int i=0;i<populationSize;i++)
        {
            int p1=selectParent(fit,populationSize);
            int p2=selectParent(fit,populationSize);
            double child=crossover(population[p1],population[p2],crossOverRate);
            child=mutation(child,mutationRate);
            newPopulation[i]=child;
        }
        for(int i=0;i<populationSize;i++)
        {
            population[i]=newPopulation[i];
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
    printf("\nBest Solution: %.4lf\n",best);
    printf("\nBest Fitness: %.4lf\n",bestFitness);
    return 0;
}