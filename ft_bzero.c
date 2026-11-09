/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 17:27:04 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/09 16:59:44 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stddef.h>*/
#include <stddef.h>

void	ft_bzero(void *s, size_t n)
{
	size_t	i;

	i = 0;

	while (i < n)
	{
		*((unsigned char *)s + i) = 0;
		i++;
	}
}

/*#include <strings.h>
#include <stdio.h>

void	ft_bzero(void *s, size_t n);

int	main(void)
{
	char a[10] = "salut";
	char b[10] = "salut";
	int	i;

	bzero(a, 3);
	ft_bzero(b, 3);
	i = 0;
	while (i < 10)
	{
		printf("%d %d\n", a[i], b[i]);
		i++;
	}
	return (0);
}*/
