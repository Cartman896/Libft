/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/21 14:58:56 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/21 15:20:48 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdlib.h>
// #include <stdio.h>
#include "libft.h"

void	*ft_calloc(size_t num, size_t size)
{
	void			*ptr;
	size_t			total_size;
	unsigned char	*p;

	total_size = num * size;
	if (num != 0 && total_size / num != size)
		return (NULL);
	ptr = malloc(total_size);
	if (ptr == NULL)
		return (NULL);
	p = (unsigned char *)ptr;
	while (total_size--)
	{
		*p++ = 0;
	}
	return (ptr);
}
// int main(void)
// {
//     size_t num = 5;
//     size_t size = 4;
//     int *arr = (int *)ft_calloc(num, size);
//     if (arr == NULL)
//     {
//         return (1);
//     }
//     while (num--)
//     {
//         printf("%d\n", arr[num]);
//     }
//     free(arr);
//     return (0);
// }