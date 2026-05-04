/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: palaca <palaca@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/08 16:54:33 by palaca            #+#    #+#             */
/*   Updated: 2025/03/08 22:03:43 by palaca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

void	ft_putnbr(int nb)
{
	if (nb > 9)
		ft_putnbr(nb / 10);
	write(1, &"0123456789"[nb % 10], 1);
}

void	read_signal(int sg)
{
	static char	msg;
	static int	byt;

	if (sg == SIGUSR1)
		msg = ((msg << 1) | 1);
	else if (sg == SIGUSR2)
		msg = ((msg << 1) | 0);
	if (byt == 7)
		write(1, &msg, 1);
	byt++;
	if (byt == 8)
	{
		byt = 0;
		msg = 0;
	}
}

int	main(void)
{
	write(1, "SERVER PID: ", 13);
	ft_putnbr(getpid());
	write(1, "\n", 1);
	signal(SIGUSR1, read_signal);
	signal(SIGUSR2, read_signal);
	while (1)
		continue ;
	return (0);
}
