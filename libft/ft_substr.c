/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dinbarbo <dinbarbo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/27 15:45:01 by dinis             #+#    #+#             */
/*   Updated: 2026/12/05 16:07:26 by dinbarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	char	*str;
	size_t	ls;

	i = 0;
	ls = ft_strlen(s);
	if (ls <= start)
		return (ft_strdup(""));
	if (len > ls - start)
		len = ls - start;
	str = malloc(sizeof(char) * (len + 1));
	if (!str || !s)
		return (NULL);
	while (s[start + i] && i < len)
	{
		str[i] = s[start + i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

//#include <stdio.h>
////char	*ft_substr(char const *s, unsigned int start, size_t len)
//int main ()
//{
//	char s2[] = "HELLOO";
//	char *ola;
//	ola = ft_substr(s2, 1, 5 );
//	if (ola)
//	{
//		printf("Result: %s\n", ola);
//        free(ola);
//	}
//	return (0);
//}