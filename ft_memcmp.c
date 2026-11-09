/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 18:56:24 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/06 19:04:27 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char *str1;
	const unsigned char *str2;
	size_t	i;

	str1 = (const unsigned char *)s1;
	str2 = (const unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (str1[i] != str2[i])
			return (str1[i] - str2[i])
		i++;
	}
	return (0);
}

#include <string.h>
#include <stdio.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n);

int	main(void)
{
	printf("%d %d\n", memcmp("salut", "salon", 5), ft_memcmp("salut", "salon", 5));
	printf("%d %d\n", memcmp("salut", "salut", 5), ft_memcmp("salut", "salut", 5));
	printf("%d %d\n", memcmp("a", "b", 0), ft_memcmp("a", "b", 0));
	return (0);
}
