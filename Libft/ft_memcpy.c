/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 00:28:16 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/21 14:07:35 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <string.h>
#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*d;
	unsigned char	*s;

	d = (unsigned char *)dest;
	s = (unsigned char *)src;
	if (dest == NULL && src == NULL)
		return (NULL);
	while (n--)
	{
		*d++ = *s++;
	}
	return (dest);
}
// int main()
// {
//     unsigned char str1[50] = "Ya tut, ya jdu!";
//     unsigned char str2[50];

//     ft_memcpy(str2, str1, 10);
//     printf("%s\n", str2);
//     printf("||||||||\n");
//     memcpy(str2, str1, 10);
//     printf("%s\n", str2);
//     return (0);
// }
