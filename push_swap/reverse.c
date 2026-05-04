/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <palaca@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 01:32:12 by palaca            #+#    #+#             */
/*   Updated: 2025/03/28 01:45:39 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	reverse(t_core **a)
{
	t_core	*head;
	t_core	*last;
	t_core	*tmp;

	if (*a == NULL || (*a)->next == NULL)
		return (1);
	head = *a;
	tmp = *a;
	last = ft_lstlast_stack(*a);
	while (tmp->next->next)
		tmp = tmp->next;
	last->next = head;
	tmp->next = NULL;
	*a = last;
	return (0);
}

int	reverse_a(t_core **a)
{
	if (reverse(a))
		return (1);
	write(1, "rra\n", 4);
	return (0);
}

int	reverse_b(t_core **b)
{
	if (reverse(b))
		return (1);
	write(1, "rrb\n", 4);
	return (0);
}

int	reverse_ab(t_core **a, t_core **b)
{
	if (reverse(a) || reverse(b))
		return (1);
	write(1, "rrs\n", 4);
	return (0);
}
