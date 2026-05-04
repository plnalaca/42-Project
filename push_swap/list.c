/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <palaca@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 01:31:16 by palaca            #+#    #+#             */
/*   Updated: 2025/03/28 01:33:30 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_lstsize_stack(t_core *lst)
{
	int		i;
	t_core	*j;

	i = 0;
	if (!lst)
		return (0);
	j = lst;
	while (j)
	{
		j = j->next;
		i++;
	}
	return (i);
}

t_core	*ft_lstnew_stack(long content)
{
	t_core	*a;

	a = malloc(sizeof(t_core));
	if (!a)
		return (NULL);
	a->content = content;
	a->next = NULL;
	return (a);
}

t_core	*ft_lstlast_stack(t_core *lst)
{
	t_core	*s;

	if (!lst)
		return (NULL);
	s = lst;
	while (s->next)
		s = s->next;
	return (s);
}

void	ft_lstadd_back_stack(t_core **lst, t_core *n)
{
	t_core	*s;

	if (!lst || !n)
		return ;
	if (*lst == NULL)
		*lst = n;
	else
	{
		s = ft_lstlast_stack(*lst);
		s->next = n;
	}
}

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	size_t			i;
	unsigned char	*d;
	const char		*s;

	i = 0;
	d = (unsigned char *) dst;
	s = (const char *) src;
	if (!dst && !src)
		return (0);
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (dst);
}
