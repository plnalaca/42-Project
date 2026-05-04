/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <palaca@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 01:32:28 by palaca            #+#    #+#             */
/*   Updated: 2025/03/28 01:35:49 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t			i;
	char			*sub;

	i = 0;
	if (!s)
		return (NULL);
	if (start > ft_strlen(s))
		return (ft_strdup(""));
	if (len > ft_strlen(s) - start)
		len = ft_strlen(s) - start;
	sub = (char *)malloc((len + 1) * sizeof(char));
	if (!sub)
		return (NULL);
	while (i < len && s[start])
	{
		sub[i] = s[start];
		i++;
		start++;
	}
	sub[i] = '\0';
	return (sub);
}

static char	**ft_free(char **res)
{
	int	i;

	i = 0;
	while (res[i])
	{
		free(res[i]);
		i++;
	}
	free(res);
	return (NULL);
}

static int	ft_wrd_count(char const *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != c && (s[i + 1] == c || s[i + 1] == '\0'))
			count++;
		i++;
	}
	return (count);
}

static char	**ft_res(char const *s, char c, int j, char **res)
{
	int	i;
	int	p;
	int	start;

	i = 0;
	start = 0;
	while (i < j)
	{
		while (s[start] == c)
			start++;
		p = start;
		while (s[p] != c && s[p])
			p++;
		res[i] = ft_substr(s, start, (p - start));
		if (!res[i])
			return (ft_free(res));
		i++;
		start = p;
	}
	res[i] = NULL;
	return (res);
}

char	**ft_split(char const *s, char c)
{
	char	**res;
	int		j;

	if (!s)
		return (0);
	j = ft_wrd_count(s, c);
	res = (char **)malloc((sizeof(char *)) * (j + 1));
	if (!res)
		return (0);
	res = ft_res(s, c, j, res);
	return (res);
}
