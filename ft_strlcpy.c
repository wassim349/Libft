/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:46:54 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/15 19:01:22 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	unsigned int	i;
	unsigned int	src_len;

	src_len = 0;
	while (src[src_len] != '\0')
	{
		src_len++;
	}
	if (size == 0)
	{
		return (src_len);
	}
	i = 0;
	while (src[i] != '\0' && i < (size - 1))
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (src_len);
}
/*#include <stdio.h>
int	main()
{
	char dest[] = "Salut";
	char src[] = "Salut";
	unsigned	int size = 5;
	printf("%u", ft_strlcpy(dest, src, size));
}*/
/* copie au max size - 1
 * et tout le temps '\0'

 strlcpy renvoie la length total de la chaine auelle cree
 donc length src
 toujours '\0'(si size > 0)*/
