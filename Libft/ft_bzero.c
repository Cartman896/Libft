/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 00:27:43 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/21 14:23:18 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*ptr;

	ptr = (unsigned char *)s;
	while (n--)
		*ptr++ = 0;
}
// int main(void)
// {
//     char str[10];
//     memset(str, 'A', 10);
//     printf("%s\n", str);
//     ft_bzero(str, 5);
//     printf("%s\n", str);
//     printf("|||||||||\n");
//     memset(str, 'A', 10);
//     printf("%s\n", str);
//     bzero(str, 5);
//     printf("%s\n", str);
//     return(0);
// }
