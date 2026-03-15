/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmanukya <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 17:10:20 by dmanukya          #+#    #+#             */
/*   Updated: 2026/02/01 17:10:21 by dmanukya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_strcpy(char *res, char const *s2)
{
	size_t	i;

	i = 0;
	while (s2[i])
	{
		res[i] = s2[i];
		i++;
	}
	res[i] = '\0';
}

static void	ft_strsosndzel(char *res, const char *s2)
{
	size_t	len_res;
	size_t	i;

	i = 0;
	len_res = ft_strlen(res);
	while (s2[i])
	{
		res[len_res + i] = s2[i];
		i++;
	}
	res[len_res + i] = '\0';
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	len1;
	size_t	len2;
	char	*result;

	if (!s1 || !s2)
		return (NULL);
	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	result = (char *)malloc(len1 + len2 + 1);
	if (!result)
		return (NULL);
	ft_strcpy(result, s1);
	ft_strsosndzel(result, s2);
	return (result);
}
