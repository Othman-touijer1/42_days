/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otouijer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 13:56:32 by otouijer          #+#    #+#             */
/*   Updated: 2025/08/05 16:29:47 by otouijer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	size;
	int	*tab;

	i = 0;
	if (min >= max)
		return (NULL);
	size = max - min;
	tab = malloc(sizeof(int) * size);
	while (i < size)
	{
		tab[i] = min + i;
		i++;
	}
	return (tab);
}

/*int main()
{
	int i = 0;
	int min = 3;
	int max = 6;
	int *tab = ft_range(min, max);
	while (i < max - min)
	{
		printf("%d", tab[i]);
		i++;
	}
	free(tab);
	return 0;
}*/	
