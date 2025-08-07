/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otouijer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 15:43:56 by otouijer          #+#    #+#             */
/*   Updated: 2025/08/06 11:23:17 by otouijer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

int	total(int size, char **strs, char *sep)
{
	int	i;
	int	total_size;

	i = 0;
	total_size = 0;
	while (i < size)
	{
		total_size += ft_strlen(strs[i]);
		i++;
	}
	total_size += ft_strlen(sep) * (size - 1);
	return (total_size + 1);
}

char	*ft_strcat(char *dest, char *str)
{
	int	i;
	int	dest_ln;

	i = 0;
	dest_ln = ft_strlen(dest);
	while (str[i] != '\0')
	{
		dest[dest_ln + i] = str[i];
		i++;
	}
	dest[dest_ln + i] = '\0';
	return (dest);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*arr;
	int		i;

	if (size <= 0)
	{
		arr = malloc(sizeof (char));
		if (!arr)
			return (NULL);
		arr[0] = '\0';
		return (arr);
	}	
	arr = malloc(sizeof (char) * total(size, strs, sep));
	if (!arr)
		return (NULL);
	arr[0] = '\0';
	i = 0;
	while (i < size)
	{
		ft_strcat(arr, strs[i]);
		if (i != size - 1)
			ft_strcat(arr, sep);
		i++;
	}
	return (arr);
}
/*int main()
{
	//int i = 0;
	char *dets[] = {"othman", "touijer", "life is good"};
	char sep[] = "|||";
	int size = 3;
	char *tab = ft_strjoin(size, dets, sep);
	printf("%s", tab);
	free (tab);
	return 0;
}*/
