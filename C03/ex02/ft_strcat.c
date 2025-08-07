/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otouijer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 17:10:45 by otouijer          #+#    #+#             */
/*   Updated: 2025/07/30 18:46:17 by otouijer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		i++;
	}
	return (i);
}

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	dest_ln;

	i = 0;
	dest_ln = ft_strlen(dest);
	while (src[i] != '\0')
	{
		dest[dest_ln + i] = src[i];
		i++;
	}
	dest[dest_ln + i] = '\0';
	return (dest);
}
