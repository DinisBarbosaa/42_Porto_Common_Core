/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dinbarbo <dinbarbo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/27 15:29:19 by dinis             #+#    #+#             */
/*   Updated: 2026/12/05 16:14:28 by dinbarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*dest;
	int		i;
	int		l;

	l = ft_strlen(s);
	i = 0;
	dest = malloc (sizeof (char) * (l + 1));
	if (dest == NULL)
		return (NULL);
	while (i < l)
	{
		dest[i] = s[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

//#include <stdio.h>
//#include <stdlib.h>
//int	main(void)
//{
//	char	*original = "Hello, 42!";
//	char	*duplicate;
//	duplicate = ft_strdup(original);
//	printf("%s\n", original);
//	printf( "%s\n", duplicate);
//	free(duplicate);
//	return (0);
//}