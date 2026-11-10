/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 10:58:48 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/10 16:35:27 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	return (0);
}
/*int   main()
{
        char    str[] = "hvsdjhv\ncsjhvhv~~~";
        __builtin_printf("%d", ft_isprint(str));
        return (0);
}*/
