/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <palaca@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 01:32:45 by palaca            #+#    #+#             */
/*   Updated: 2025/03/28 01:41:29 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*argv_to_str(char **argv)
{
	int		i;
	char	*str;

	i = 2;
	str = ft_strdup(argv[1]);
	if (argv[i])
		str = ft_strjoin(str, " ");
	while (argv[i])
	{
		str = ft_strjoin(str, argv[i]);
		if (argv[i + 1] != NULL)
			str = ft_strjoin(str, " ");
		i++;
	}
	return (str);
}

long	ft_atol(const char *str)
{
	long int	result;
	int			sign;

	result = 0;
	sign = 1;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		result = result * 10 + (*str - '0');
		str++;
	}
	result = result * sign;
	if (result > 2147483647 || result < -2147483648)
	{
		write(2, "Error\n", 7);
		exit(1);
	}
	return (result);
}

int	str_to_int(t_core **a, char *str)
{
	int		i;
	char	**number;
	int		j;

	i = 0;
	j = 0;
	number = ft_split(str, ' ');
	free(str);
	while (number[i])
	{
		ft_lstadd_back_stack(a, ft_lstnew_stack(ft_atol(number[i])));
		i++;
	}
	while (j <= i)
	{
		free(number[j]);
		j++;
	}
	free(number);
	if (i == 1)
		exit(EXIT_FAILURE);
	same_number_control(a);
	in_line_control(a);
	return (i);
}
