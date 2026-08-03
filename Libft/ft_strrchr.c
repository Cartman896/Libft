/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dboiko <dboiko@student.42wolfsburg.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 00:28:46 by dboiko            #+#    #+#             */
/*   Updated: 2026/07/21 14:07:49 by dboiko           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <string.h>
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = ft_strlen(s);
	while (i >= 0)
	{
		if (s[i] == (char)c)
			return ((char *)&s[i]);
		i--;
	}
	return (NULL);
}
// int main(void)
// {
//     const char *string = "Dimas Boiko17!";
//     char c = '\0';
//     char *myptr;
//     char *ptr;
//     myptr = ft_strrchr(string, c);
//     printf("%s\n %s\n", string, myptr);
//     ptr = strrchr(string, c);
//     printf("%s\n %s\n", string, ptr);
//     c = '0';
//     myptr = ft_strrchr(string, c);
//     printf("%s\n %s\n", string, myptr);
//     ptr = strrchr(string, c);
//     printf("%s\n %s\n", string, ptr);
//     return(0);
// }