/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/24 10:05:25 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/21 14:07:45 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <bsd/string.h>
// #include <stdio.h>
#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (size == 0)
		return (ft_strlen(src));
	while (src[i] != '\0' && i < size - 1)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	while (src[i] != '\0')
		i++;
	return (i);
}

// int main(void)
// {
//     char *source = "Dimas Boiko17!";
//     char dest[10];
//     int d;
//     d = ft_strlcpy(dest, source, sizeof(dest));
//     printf("%s\n %d\n",dest, d);
//     // d = strlcpy(dest, source,sizeof(dest));
//     // printf("%s\n %d\n",dest, d);
//     return(0);
// }
