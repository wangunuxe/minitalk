/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jili <jili@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 10:19:12 by jili              #+#    #+#             */
/*   Updated: 2025/03/28 10:53:33 by jili             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <signal.h>
#include "server_client_bonus.h"

void	send_signal(pid_t pid, unsigned char character)
{
	unsigned char	temp_character;
	int				i;

	i = 7;
	while (i >= 0)
	{
		temp_character = character >> i;
		if (temp_character % 2 == 0)
			kill(pid, SIGUSR2);
		else
			kill(pid, SIGUSR1);
		usleep(420);
		i--;
	}
}

void	handle_message_receipt(int signal)
{
	if (signal == SIGUSR1)
		ft_printf("received bit 1\n");
	else if (signal == SIGUSR2)
		ft_printf("received bit 0\n");
}

int	main(int argc, char *argv[])
{
	const char	*message;
	pid_t		server_pid;
	int			i;

	signal(SIGUSR1, handle_message_receipt);
	signal(SIGUSR2, handle_message_receipt);
	if (argc != 3)
	{
		ft_printf("%s <pid> <message>\n", argv[0]);
		exit(0);
	}
	server_pid = ft_atoi(argv[1]);
	if (server_pid == -1 || !server_pid)
	{
		ft_printf("%s is an invalid pid\n", argv[1]);
		exit(EXIT_FAILURE);
	}
	message = argv[2];
	i = 0;
	while (message[i])
		send_signal(server_pid, message[i++]);
	send_signal(server_pid, '\0');
	return (0);
}
