/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <palaca@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 01:32:08 by palaca            #+#    #+#             */
/*   Updated: 2025/03/28 01:48:52 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	radix(t_core **a, t_core **b, int bits, int size)
{
	int	i;
	int	j;
	int	num;

	i = 0;
	while (i < bits)
	{
		j = 0;
		while (j < size)
		{
			num = (*a)->index;
			if (((num >> i) & 1))
				rotate_a(a);
			else
				ft_push_b(a, b);
			j++;
		}
		while (*b)
			ft_push_a(b, a);
		i++;
	}
}
