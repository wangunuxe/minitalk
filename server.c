/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jili <jili@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 10:20:20 by jili              #+#    #+#             */
/*   Updated: 2025/03/28 11:54:33 by jili             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "server_client.h"

void	handle_signal(int signal)
{
	static unsigned char	current_character = 0;
	static int				i = 0;

	if (signal == SIGUSR1)
		current_character |= 1;
	i++;
	if (i == 8)
	{
		if (current_character == END_TRANSMISSION)
			ft_printf("\n");
		else
			ft_printf("%c", current_character);
		current_character = 0;
		i = 0;
	}
	else
		current_character <<= 1;
}

int	main(void)
{
	pid_t	pid;

	pid = getpid();
	ft_printf("%d\n", pid);
	signal(SIGUSR1, handle_signal);
	signal(SIGUSR2, handle_signal);
	while (1)
		pause();
	return (0);
}
