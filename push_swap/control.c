/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   control.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <palaca@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 01:30:55 by palaca            #+#    #+#             */
/*   Updated: 2025/03/28 01:59:49 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	space_control(char **argv)
{
	int	i;
	int	j;

	i = 0;
	while (argv[++i])
	{
		j = -1;
		while (argv[i][++j])
		{
			if (argv[i][j] != ' ' && !(argv[i][j] >= 9 && argv[i][j] <= 13))
				return ;
		}
		if (argv[i][j] == '\0')
		{
			write(2, "Error\n", 7);
			exit(EXIT_FAILURE);
		}
	}
}

int	control_is_number(char **argv)
{
	int	i;
	int	j;

	i = 1;
	if (!*argv[i])
		exit (EXIT_FAILURE);
	while (argv[i])
	{
		j = 0;
		while (argv[i][j])
		{
			if (!ft_isdigit(argv[i][j]))
			{
				if (((argv[i][j] == '-' || argv[i][j] == '+'
					|| argv[i][j] != ' ') && !ft_isdigit(argv[i][j + 1])))
				{
					write(2, "Error\n", 7);
					exit (EXIT_FAILURE);
				}
			}
			j++;
		}
		i++;
	}
	return (1);
}

int	same_number_control(t_core **a)
{
	t_core	*tmp;
	t_core	*head;
	int		value;

	tmp = *a;
	while (tmp)
	{
		value = tmp->content;
		head = tmp;
		while (head->next)
		{
			if (value == head->next->content)
			{
				write(2, "Error\n", 7);
				exit(EXIT_FAILURE);
			}
			head = head->next;
		}
		tmp = tmp->next;
	}
	return (0);
}

int	in_line_control(t_core **a)
{
	t_core	*tmp;
	t_core	*head;
	int		value;

	tmp = *a;
	while (tmp)
	{
		value = tmp->content;
		head = tmp;
		while (head->next)
		{
			if (!(value < head->next->content))
				return (1);
			head = head->next;
		}
		tmp = tmp->next;
	}
	exit (EXIT_FAILURE);
}
