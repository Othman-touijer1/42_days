/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otouijer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 17:26:23 by otouijer          #+#    #+#             */
/*   Updated: 2025/07/28 18:00:47 by otouijer         ###   ########.fr       */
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

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	int				dest_ln;

	i = 0;
	dest_ln = ft_strlen(dest);
	while ((i != nb) && (src[i] != '\0'))
	{
		dest[dest_ln + i] = src[i];
		i++;
	}
	dest[dest_ln + i] = '\0';
	return (dest);
}
/*
int main()
{
	char dest[20] = "touijer";
	char src[] = " othman";
	ft_strncat(dest,src, 3);
	printf("%s", dest);
	return 0;
}
*/
