/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <palaca@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 01:32:19 by palaca            #+#    #+#             */
/*   Updated: 2025/03/28 01:44:39 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotate(t_core **a)
{
	t_core	*head;
	t_core	*last;

	if (ft_lstsize_stack(*a) < 2)
		return (1);
	head = *a;
	*a = (*a)->next;
	last = ft_lstlast_stack(*a);
	last->next = head;
	head->next = NULL;
	return (0);
}

int	rotate_a(t_core **a)
{
	if (rotate(a))
		return (1);
	write (1, "ra\n", 3);
	return (0);
}

int	rotate_b(t_core **b)
{
	if (rotate(b))
		return (1);
	write (1, "rb\n", 3);
	return (0);
}

int	rotate_ab(t_core **a, t_core **b)
{
	if (rotate(a) || rotate(b))
		return (1);
	write(1, "rs\n", 3);
	return (0);
}
