/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 00:28:19 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/21 14:07:37 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <string.h>
// #include <stdio.h>
#include "libft.h"

void	*ft_memset(void *dest, int c, size_t n)
{
	unsigned char	*ptr;

	ptr = (unsigned char *)dest;
	while (n--)
		*ptr++ = (unsigned char)c;
	return (dest);
}
// int main(void)
// {
//     char str[10];
//     ft_memset(str, 'A', 10);
//     ft_memset(str, 'B', 5);
//     printf("%s\n", str);
//     printf("|||||||||\n");
//     memset(str, 'G', 10);
//     memset(str, 'D', 5);
//     printf("%s\n", str);
//     printf("|||||||||\n");
//     ft_memset(str, 'A', 10);
//     ft_memset(str, 'B', 5);
//     printf("%s\n", str);
//     return(0);
// }