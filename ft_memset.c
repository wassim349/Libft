/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:10:29 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/04 18:04:46 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <string.h>
#include <stdio.h>
#include <stddef.h>
*/
void    *ft_memset(void  *s, int c, size_t n)
{
	unsigned char   *p;
	size_t  i;

	i = 0;
	p = (unsigned char *)s;
	while (i < n)
	{
		*(p + i) = (unsigned char)c;
		i++;
	}
	return (s);
}

/*
int	main(void)
{
	char a[20] = "salutlesgens";
	char b[20] = "salutlesgens";

	memset(a, 'x', 5);
	ft_memset(b, 'x', 5);
	printf("%s\n%s\n", a, b);
	return (0);
}*/
