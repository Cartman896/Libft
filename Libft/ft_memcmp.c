/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+
	+:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+
	+#+        */
/*                                                +#+#+#+#+#+
	+#+           */
/*   Created: 2026/07/15 00:28:14 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/15 00:28:14 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <string.h>
// #include <stdio.h>
#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	int				i;
	unsigned char	*a;
	unsigned char	*b;

	i = 0;
	a = (unsigned char *)s1;
	b = (unsigned char *)s2;
	while (n--)
	{
		if (a[i] != b[i])
			return (a[i] - b[i]);
		i++;
	}
	return (0);
}

// int main(void)
// {
//     int b;
//     int c;
// unsigned char *str1  = "ABC";
// unsigned char *str2 = "ABC";
// b = ft_memcmp(str1, str2, 0);
// printf("%d\n", b);
// c = memcmp(str1, str2, 0);
// printf("%d\n", c);
// char d[] = {'A', '\0', 'B'};
// char e[] = {'A', '\0', 'C'};
//     b = ft_memcmp(d, e, 3);
//     printf("%d\n", b);
//     c = memcmp(d, e, 3);
//     printf("%d\n", c);
//     return(0);
// }