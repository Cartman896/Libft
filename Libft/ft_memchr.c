/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+
	+:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+
	+#+        */
/*                                                +#+#+#+#+#+
	+#+           */
/*   Created: 2026/07/15 00:28:13 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/15 00:28:13 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <string.h>
// #include <stdio.h>
#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*str;
	unsigned char	ch;
	int				i;

	i = 0;
	str = (unsigned char *)s;
	ch = (unsigned char)c;
	while (n--)
	{
		if (str[i] == ch)
			return ((void *)&str[i]);
		i++;
	}
	return (NULL);
}
// int main(void)
// {
//     const char *str = "Dimas Boiko16";
//     char *res;
//     res = ft_memchr(str, 'B', 10);
//     printf("%s\n", res);
//     char arr[] = {'A', 'B', '\0', 'C', 'D'};
//     res = ft_memchr(arr, 'C', 5);
//     printf("%s\n", res);
//     return (0);
// }