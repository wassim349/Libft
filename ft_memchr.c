/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 18:14:29 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/10 18:38:48 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	const unsigned char	*p;
	unsigned char		b;

	p = (const unsigned char *)s;
	b = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (p[i] == b)
			return ((void *)(p + i));
		i++;
	}
	return (0);
}
// #include <string.h>
// #include <stdio.h>

// void	*ft_memchr(const void *s, int c, size_t n);

// int	main(void)
// {
// 	char	str[] = "salut";

// 	printf("%p\n%p\n", memchr(str, 'l', 5), ft_memchr(str, 'l', 5));
// 	printf("%p\n%p\n", memchr(str, 'z', 5), ft_memchr(str, 'z', 5));
// 	return (0);
// }
