/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otouijer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 13:59:13 by otouijer          #+#    #+#             */
/*   Updated: 2025/08/06 11:17:06 by otouijer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	size;
	int	*tab;

	i = 0;
	if (min >= max)
	{
		return (NULL);
	}
	size = max - min;
	tab = malloc(sizeof(int) * size);
	if (!tab)
		return (NULL);
	while (i < size)
	{
		tab[i] = min + i;
		i++;
	}
	return (tab);
}

int	ft_ultimate_range(int **range, int min, int max)
{
	int	size;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	size = max - min;
	*range = ft_range(min, max);
	if (*range == NULL)
	{
		return (-1);
	}
	return (size);
}
/*int main()
{
      int i = 0;
      int min = 3;
      int max = 6;
      int *tab;
	  ft_ultimate_range(&tab, min, max);
      while (i < max - min)
      {
          printf("%d", tab[i]);
          i++;
      }
      free(tab);
      return 0;
}*/
