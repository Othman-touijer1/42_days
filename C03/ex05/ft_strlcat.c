/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otouijer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/03 10:50:46 by otouijer          #+#    #+#             */
/*   Updated: 2025/08/03 13:15:00 by otouijer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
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

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	dest_ln;
	unsigned int	src_len;

	i = 0;
	dest_ln = ft_strlen(dest);
	src_len = ft_strlen(src);
	if (size == 0 || dest_ln >= size)
		return (size + src_len);
	while ((src[i] != '\0') && (dest_ln + i) < (size - 1))
	{
		dest[dest_ln + i] = src[i];
		i++;
	}
	dest[dest_ln + i] = '\0';
	return (dest_ln + src_len);
}
