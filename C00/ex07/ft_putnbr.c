/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otouijer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/16 18:31:12 by otouijer          #+#    #+#             */
/*   Updated: 2025/07/31 16:12:52 by otouijer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>  

void	ft_putnbr(int nb)
{
	int				i;
	int				tab[10];
	long			nbl;

	nbl = nb;
	i = 0;
	if (nbl < 0)
	{
		write(1, "-", 1);
		nbl *= -1;
	}
	while (nbl > 9)
	{
		tab[i] = (nbl % 10 + '0');
		nbl = nbl / 10;
		i++;
	}
	tab[i] = nbl + '0';
	while (i >= 0)
	{
		write (1, &tab[i], 1);
		i--;
	}
}
