/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/12 17:41:42 by tvaroux           #+#    #+#             */
/*   Updated: 2025/09/14 01:11:27 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

volatile sig_atomic_t	g_ack = 0;

void	put_err(char *str, char c)
{
	ft_putstr_fd(str, 2);
	ft_putchar_fd(c, 2);
	ft_putendl_fd("", 2);
	exit(1);
}

void	error_check(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-')
	{
		i++;
		if (!str[i])
			put_err("Error: Invalid PID", '\0');
	}
	while (str[i])
	{
		if ((str[i] < '0') || ('9' < str[i]))
			put_err("Error: Invalid PID", '\0');
		i++;
	}
	if (ft_atoi(str) <= 1)
		put_err("Error: Invalid PID", '\0');
}

void	ack_handler_cl(int sig_from_se)
{
	if (sig_from_se == SIGUSR1)
		put_err("Disconnected: Server switched to another client.", '\0');
	g_ack = 1;
}

void	send_char(pid_t pid_se, unsigned char c)
{
	int		bit;
	int		waiting;
	int		status;

	bit = 0;
	while (bit < 8)
	{
		waiting = 0;
		if ((c >> bit) & 1)
			status = kill(pid_se, SIGUSR2);
		else
			status = kill(pid_se, SIGUSR1);
		if (status == -1)
			put_err("Error: Invalid PID", '\0');
		while (!g_ack)
		{
			usleep(420);
			if (++waiting > 42)
				put_err("Error: ACK timeout\n\
The last character sent was ", c);
		}
		g_ack = 0;
		bit++;
	}
}

int	main(int argc, char **argv)
{
	pid_t				pid_se;
	char				*msg;
	struct sigaction	sa;

	if (argc != 3)
	{
		put_err("Error: wrong format.\nTry this format:\
./client <PID> <MESSAGE>", 0);
	}
	error_check(argv[1]);
	pid_se = (pid_t)ft_atoi(argv[1]);
	msg = argv[2];
	sa.sa_handler = ack_handler_cl;
	sigemptyset(&sa.sa_mask);
	sa.sa_flags = 0;
	sigaction(SIGUSR1, &sa, NULL);
	sigaction(SIGUSR2, &sa, NULL);
	while (*msg)
		send_char(pid_se, *msg++);
	send_char(pid_se, '\0');
	return (0);
}
