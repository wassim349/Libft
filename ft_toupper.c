/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:50:08 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/03 11:50:18 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strupcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 97 && str[i] <= 122)
		{
			(str[i] = str[i] - 32);
		}
		i++;
	}
	return (str);
}
/*int   main()
{
        char    str[] = "hbhbeBJFB23";
        __builtin_printf("%s", ft_strupcase(str));
        return (0);
}*/
