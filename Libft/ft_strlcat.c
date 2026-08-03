/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 00:28:36 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/21 14:07:45 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <bsd/string.h>
#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	g;

	i = 0;
	g = 0;
	while (dest[i] != '\0' && i < size)
		i++;
	while (src[g] != '\0' && (i + g + 1) < size)
	{
		dest[i + g] = src[g];
		g++;
	}
	if (i < size)
		dest[i + g] = '\0';
	while (src[g] != '\0')
		g++;
	return (i + g);
}

// int main(void)
// {
//     char *src = "Boiko17!";
//     char dest[7] = "Dimas ";
//     int g;
//     g = strlcat(dest, src, sizeof(dest));
//     printf("%s\n %d\n",dest, g);
//     //     g = ft_strlcat(dest, src, sizeof(dest));
//     //     printf("%s\n %d\n",dest, g);
//     return(0);
// }