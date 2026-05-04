/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <palaca@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 01:31:30 by palaca            #+#    #+#             */
/*   Updated: 2025/03/28 01:54:02 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_list(t_core **a)
{
	t_core	*head;
	t_core	*tmp;

	head = *a;
	while (head)
	{
		tmp = head;
		head = head->next;
		free(tmp);
	}
	free(a);
}

int	main(int argc, char **argv)
{
	t_core	**a;
	t_core	**b;

	if (argc < 2)
		return (1);
	space_control(argv);
	control_is_number(argv);
	a = malloc(sizeof(t_core **));
	b = malloc(sizeof(t_core **));
	*b = NULL;
	*a = NULL;
	(*a)->len = str_to_int(a, argv_to_str(argv));
	sort(a, b);
	free_list(a);
	free_list(b);
	return (0);
}
