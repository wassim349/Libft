/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:50:27 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/03 11:59:34 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 65 && str[i] <= 90)
		{
			(str[i] = str[i] + 32);
		}
		i++;
	}
	return (str);
}
/*int   main()
{
        char    str[] = "hbhbeBJFB23";
        __builtin_printf("%s", ft_strlowcase(str));
        return (0);
}*/
