/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <palaca@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 01:32:34 by palaca            #+#    #+#             */
/*   Updated: 2025/03/28 01:46:29 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	get_indx(t_core **a)
{
	t_core	*tmp;
	t_core	*other;
	int		i;

	if (!a || !(*a))
		return ;
	tmp = *a;
	while (tmp)
	{
		i = 0;
		other = *a;
		while (other)
		{
			if (other->content < tmp->content)
				i++;
			other = other->next;
		}
		tmp->index = i;
		tmp = tmp->next;
	}
}

static int	find_bits(t_core **a)
{
	int	i;
	int	b;

	i = 1;
	b = 0;
	while ((*a)->len > (i + 1))
	{
		i *= 2;
		b++;
	}
	return (b);
}

void	sort(t_core **a, t_core **b)
{
	get_indx(a);
	if ((*a)->len == 2)
		swap_a(a);
	else if ((*a)->len == 3)
		sort_three(a);
	else if ((*a)->len <= 42)
		sort_small(a, b, (*a)->len);
	else
		radix(a, b, find_bits(a), (*a)->len);
}
