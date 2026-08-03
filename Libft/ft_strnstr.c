/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+
	+:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+
	+#+        */
/*                                                +#+#+#+#+#+
	+#+           */
/*   Created: 2026/07/15 00:28:44 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/15 00:28:44 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <string.h>
#include "libft.h"

char	*ft_strnstr(const char *str, const char *substr, size_t n)
{
	size_t	i;
	size_t	g;

	i = 0;
	if (*substr == '\0')
		return ((char *)str);
	while (str[i] && i < n)
	{
		g = 0;
		while (str[i + g] && substr[g] && (i + g < n) && str[i
				+ g] == substr[g])
		{
			g++;
		}
		if (substr[g] == '\0')
			return ((char *)str + i);
		i++;
	}
	return (NULL);
}

// int main(void)
// {
//     const char *str = "Dimas Boiko 17 haha 17!";
//     const char *sub = "haha";
//     char *res = ft_strnstr(str, sub, 30);
//     printf("%s\n", res);
//     return(0);
// }
