/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haghomar <haghomar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 01:52:17 by haghomar          #+#    #+#             */
/*   Updated: 2026/12/09 02:38:43 by haghomar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
void insertionSort(int nmb[], int n)
{
	int i;
	int j;
	int key;

	i=1;
	j=0;
	key=0;
    while  (i < n) 
	{
		printf("i:%dkey:%d",i,key);
        while (j >= 0 && nmb[j] > key) {
            nmb[j + 1] = nmb[j];
            j = j - 1;
        }
        nmb[j + 1] = key;
		i++;
    }
}

int main ()
{
	int arr[]={4,5,1,3,2};
	insertionSort(arr, 5);
}

// 4 5 1 3 2