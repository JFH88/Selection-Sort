//Selection sort
//Oleh:
//Jeffrey Ferdinand Hartono

#include <stdio.h>

int main()
{
	int i,j, arr[5] = {29, 10, 14, 37, 14};
	printf("Data sebelum diurutkan dengan selection sort:\n");
	for(i=0;i<5;i++)
	{
		printf("data ke-%d : %d\n", i,arr[i]);
	}
	
	//Proses pengurutan dengan selection sort
	for(i=0;i<5;i++)
	{
		int index_terkecil = i;
		for(j=i+1;j<5;j++)
		{
			if(arr[index_terkecil] > arr[j])
			{
				index_terkecil = j;
			}
		}
		
		if(index_terkecil!=i)
		{
			int temp = arr[i];
			arr[i] = arr[index_terkecil];
			arr[index_terkecil] = temp;
		}
	}
	
	printf("Data setelah diurutkan dengan selection sort:\n");
	for(i=0;i<5;i++)
	{
		printf("data ke-%d : %d\n", i, arr[i]);
	}
	
	return 0;
}
