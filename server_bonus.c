/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jili <jili@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/24 17:18:36 by jili              #+#    #+#             */
/*   Updated: 2025/03/28 10:23:43 by jili             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <signal.h>
#include "server_client_bonus.h"

void	handle_signal(int signal, siginfo_t *info, void *cpu_context)
{
	static unsigned char	current_character;
	static int				i;

	(void)cpu_context;
	if (signal == SIGUSR1)
		current_character |= 1;
	i++;
	if (i == 8)
	{
		if (current_character == END_TRANSMISSION)
			ft_printf("%c", '\n');
		else
			ft_printf("%c", current_character);
		i = 0;
		current_character = 0;
	}
	else
		current_character <<= 1;
	if (signal == SIGUSR1)
		kill(info->si_pid, SIGUSR1);
	else if (signal == SIGUSR2)
		kill(info->si_pid, SIGUSR2);
}

int	main(void)
{
	struct sigaction	sa;

	sa.sa_sigaction = &handle_signal;
	sa.sa_flags = SA_SIGINFO;
	sigemptyset(&sa.sa_mask);
	ft_printf("%d\n", getpid());
	sigaction(SIGUSR1, &sa, NULL);
	sigaction(SIGUSR2, &sa, NULL);
	while (1)
		pause();
	return (0);
}
