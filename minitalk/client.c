/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <palaca@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/08 16:54:26 by palaca            #+#    #+#             */
/*   Updated: 2025/03/08 22:31:18 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

int	ft_atoi(const char *str)
{
	int	i;
	int	r;
	int	f;

	i = 0;
	r = 0;
	f = 1;
	while ((str[i] == 32) || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			f *= -1;
		i++;
	}
	while ((str[i] >= 48 && str[i] <= 57))
	{
		r = ((str[i] - 48) + (r * 10));
		i++;
	}
	return (r * f);
}

int	str_len(char *argv)
{
	int	i;

	i = 0;
	while (argv[i])
		i++;
	return (i);
}

void	send_signal(int signal, char *msg)
{
	int		i;
	int		j;
	char	byt;

	i = 0;
	while (msg[i])
	{
		j = 7;
		byt = msg[i];
		while (j != -1)
		{
			if ((byt >> j) & 1)
				kill(signal, SIGUSR1);
			else
				kill(signal, SIGUSR2);
			j--;
			usleep(100);
		}
		i++;
		usleep(200);
	}
}

int	main(int argc, char **argv)
{
	pid_t	pid;

	if ((str_len(argv[1])) > 7)
	{
		write(1, "LONG PID\n", 10);
		return (1);
	}
	pid = ft_atoi(argv[1]);
	if (argc == 3)
	{
		if (kill(pid, 0) == -1 || pid > 4194304
			|| pid == -1)
		{
			write(1, "Invalid PID\n", 13);
			return (1);
		}
		send_signal(pid, argv[2]);
		send_signal(pid, "\0");
		send_signal(pid, "\n");
	}
	else
		write(1, "WRONG ARGUMENT!", 16);
	return (0);
}
