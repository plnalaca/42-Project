/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <palaca@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 01:32:04 by palaca            #+#    #+#             */
/*   Updated: 2025/03/28 01:32:05 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_push(t_core **a, t_core **b)
{
	t_core	*tmp;
	t_core	*head;
	t_core	*content;

	if (ft_lstsize_stack(*a) == 0)
		return (1);
	head = *a;
	content = *b;
	tmp = head->next;
	*a = tmp;
	head->next = NULL;
	if (!b)
		*b = head;
	else
	{
		head->next = content;
		*b = head;
	}
	return (0);
}

int	ft_push_a(t_core **b, t_core **a)
{
	if (ft_push(b, a))
		return (1);
	write(1, "pa\n", 3);
	return (0);
}

int	ft_push_b(t_core **a, t_core **b)
{
	if (ft_push(a, b))
		return (1);
	write(1, "pb\n", 3);
	return (0);
}
