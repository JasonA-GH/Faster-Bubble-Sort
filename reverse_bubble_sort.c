#include <stdio.h>
#include <time.h>
#include <stdlib.h>

#define ARR_SIZE 10000

void randomize(int* list)
{
  for(int j=0; j < 1000; j++)
    {
      for(int i=0; i < ARR_SIZE-1; i++)
	{
	  int r1 = rand()%ARR_SIZE;
	  int r2 = rand()%ARR_SIZE;
	  int temp = list[r1];
	  list[r1] = list[r2];
	  list[r2] = temp;
	}
    }
}

void bubble_sort(int* to_sort, int size)
{
  int sorted = 0;
  while(!sorted)
    {
      sorted = 1;
      for(int i=0; i < size-1; i++)
	{
	  if(to_sort[i] > to_sort[i+1])
	    {
	      sorted = 0;
	      int temp = to_sort[i];
	      to_sort[i] = to_sort[i+1];
	      to_sort[i+1] = temp;
	    }
	}
    }
}

void reverse_bubble_sort(int* to_sort)
{
  int sorted = 0;
  while(!sorted)
    {
      sorted = 1;
      for(int i=0; i < ARR_SIZE-1; i++)
	{
	  if(to_sort[i] > to_sort[i+1])
	    {
	      sorted = 0;
	      int temp = to_sort[i];
	      to_sort[i] = to_sort[i+1];
	      to_sort[i+1] = temp;
	    }
	}
      for(int i=ARR_SIZE-2; i >= 0; i--)
	{
	  if(to_sort[i] > to_sort[i+1])
	    {
	      sorted = 0;
	      int temp = to_sort[i];
	      to_sort[i] = to_sort[i+1];
	      to_sort[i+1] = temp;
	    }
	}
    }
}

int main()
{
  srand(time(NULL));
  
  int* list = malloc(sizeof(int)*ARR_SIZE);
  int* list2 = malloc(sizeof(int)*ARR_SIZE);
  for(int i=0; i < ARR_SIZE; i++)
    {
      list[i] = i;
    }

  randomize(list);

  for(int i=0; i < ARR_SIZE; i++)
    {
      list2[i] = list[i];
    }

  clock_t before = clock();
  bubble_sort(list, ARR_SIZE);
  clock_t after = clock() - before;
  clock_t before2 = clock();
  reverse_bubble_sort(list2);
  clock_t after2 = clock() - before2;

  
  printf("bubble_sort: %f reverse_bubble_sort: %f\n", (float)after/CLOCKS_PER_SEC, (float)after2/CLOCKS_PER_SEC);
  
  return 0;
}
