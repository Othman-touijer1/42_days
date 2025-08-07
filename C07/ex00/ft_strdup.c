/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otouijer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 13:47:28 by otouijer          #+#    #+#             */
/*   Updated: 2025/08/05 13:55:43 by otouijer         ###   ########.fr       */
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

char	*ft_strcpy(char *dest, char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		dest[i] = str[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

char	*ft_strdup(char *src)
{
	char	*p;
	int		len;

	len = ft_strlen(src);
	p = malloc((len + 1) * sizeof(char));
	if (p == NULL)
		return (NULL);
	ft_strcpy(p, src);
	return (p);
}
/*int main()
{
	char str[] = "othman";
	char *ggg = ft_strdup(str);
	printf("%s", ggg);
	free(ggg);
	return (0);
}*/
