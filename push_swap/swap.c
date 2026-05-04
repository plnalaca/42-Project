/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <palaca@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 01:32:38 by palaca            #+#    #+#             */
/*   Updated: 2025/03/28 01:42:21 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	swap(t_core **a)
{
	t_core	*tmp;
	t_core	*head;

	if (ft_lstsize_stack(*a) < 2)
		return (1);
	head = *a;
	tmp = head->next;
	head->next = tmp->next;
	tmp->next = head;
	*a = tmp;
	return (0);
}

int	swap_a(t_core **a)
{
	if (swap(a))
		return (1);
	write(1, "sa\n", 3);
	return (0);
}

int	swap_b(t_core **b)
{
	if (swap(b))
		return (1);
	write(1, "sb\n", 3);
	return (0);
}

int	swap_ab(t_core **a, t_core **b)
{
	if (swap(a) || swap(b))
		return (1);
	write(1, "ss\n", 3);
	return (0);
}
