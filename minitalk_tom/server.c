/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/12 17:41:30 by tvaroux           #+#    #+#             */
/*   Updated: 2025/09/14 01:11:35 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

static pid_t	g_pid_cl = 0;

int	check_pid_same(pid_t pid_cl)
{
	if (g_pid_cl == 0)
	{
		g_pid_cl = pid_cl;
		write(1, "\nReceive:	", 10);
	}
	else if (g_pid_cl != pid_cl)
	{
		kill(g_pid_cl, SIGUSR1);
		write(1, "\nNew client detected! reset buffer!\n", 36);
		write(1, "\nReceive:	", 10);
		g_pid_cl = pid_cl;
		usleep(420);
		return (0);
	}
	return (1);
}

void	sahandler_se(int sig_from_cl, siginfo_t *info, void *context)
{
	static int				bit_index;
	static unsigned char	c;

	(void)context;
	if (0 == check_pid_same(info->si_pid))
	{
		bit_index = 0;
		c = 0;
	}
	if (sig_from_cl == SIGUSR2)
		c |= (1 << bit_index);
	bit_index++;
	if (bit_index == 8)
	{
		if (c == '\0')
			write(1, "\n\nWaiting for a message now...\n", 31);
		else
			write(1, &c, 1);
		bit_index = 0;
		c = 0;
	}
	if (-1 == kill(info->si_pid, SIGUSR2))
		ft_putendl_fd("Error: Invalid PID (maybe the client dead...?)", 2);
}

int	main(void)
{
	struct sigaction	sa;

	sa.sa_sigaction = sahandler_se;
	sa.sa_flags = SA_SIGINFO;
	sigemptyset(&sa.sa_mask);
	ft_printf("PID : %d\nWaiting for a message now...\n", (int)getpid());
	sigaction(SIGUSR1, &sa, NULL);
	sigaction(SIGUSR2, &sa, NULL);
	while (1)
		pause();
	return (0);
}
