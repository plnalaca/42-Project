/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <palaca@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 01:32:24 by palaca            #+#    #+#             */
/*   Updated: 2025/03/28 01:32:25 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_get_min(t_core *a)
{
	int	min;

	if (!a)
		return (0);
	min = a->content;
	while (a)
	{
		if (a->content < min)
			min = a->content;
		a = a->next;
	}
	return (min);
}

int	find_index(t_core *a, int min)
{
	int	index;

	index = 0;
	while (a)
	{
		if (a->content == min)
			return (index);
		a = a->next;
		index++;
	}
	return (-1);
}

void	sort_three(t_core **stack_a)
{
	int	a;
	int	b;
	int	c;

	a = (*stack_a)->content;
	b = (*stack_a)->next->content;
	c = (*stack_a)->next->next->content;
	if (b > c && c > a && b > a)
	{
		swap_a(stack_a);
		rotate_a(stack_a);
	}
	else if (c > a && a > b && c > b)
		swap_a(stack_a);
	else if (b > a && b > c)
		reverse_a(stack_a);
	else if (a > b && c > b)
		rotate_a(stack_a);
	else if (a > b && b > c)
	{
		swap_a(stack_a);
		reverse_a(stack_a);
	}
}

void	sort_small(t_core **a, t_core **b, int size)
{
	int	min;

	while (size > 3)
	{
		min = ft_get_min(*a);
		while ((*a)->content != min)
		{
			if (find_index(*a, min) <= size / 2)
				rotate_a(a);
			else
				reverse_a(a);
		}
		ft_push_b(a, b);
		size--;
	}
	sort_three(a);
	while (*b)
		ft_push_a(b, a);
}
