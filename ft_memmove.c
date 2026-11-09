/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 21:02:31 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/06 18:13:30 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	if (!dest && !src)
		return (0);

	size_t 				i;
	const unsigned char	*s;
	unsigned char		*p;

	p = (unsigned char *)dest;
	s = (const unsigned char *)src
	if (d == s)
		return (0);
	if (d < s)
	{
		i = 0;
		while (i < n)
		{
			p[i] = s[i];
			i++;
		}
	}
	else
	{
		while(n > 0)
		{
			n--;
			p[i] = s[i];
		}
	}
	return (dest);
}
