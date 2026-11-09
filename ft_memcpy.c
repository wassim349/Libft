/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 18:05:07 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/06 18:13:33 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stddef.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	if (!dest && !src)
		return (0);

	size_t	i;
	unsigned	char *p;
	const unsigned	char *s;

	i = 0;
	p = (unsigned char *)dest;
	s = (const unsigned char *)src;
	while (i < n)
	{
		p[i] = s[i];
		i++;
	}
	return (dest);
}

/*#include <string.h>
#include <stdio.h>

void	*ft_memcpy(void *dest, const void *src, size_t n);

int	main(void)
{
	char	src[6] = "salut";
	char	a[6] = "??????";
	char	b[6] = "??????";

	memcpy(a, src, 3);
	ft_memcpy(b, src, 3);
	printf("%s\n%s\n", a, b);
	return (0);
}
