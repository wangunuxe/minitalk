/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server_client_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jili <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 10:26:17 by jili              #+#    #+#             */
/*   Updated: 2025/03/28 10:26:32 by jili             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SERVER_CLIENT_BONUS_H

# define SERVER_CLIENT_BONUS_H
# include<signal.h>
# include"Libft/libft.h"
# include <unistd.h>
# include <sys/types.h>
# include <stdio.h>
# include <stdlib.h>

# define END_TRANSMISSION '\0'

void	handle_signal(int signal, siginfo_t *info, void *cpu_context);
void	send_signal(pid_t pid, unsigned char character);
void	handle_message_receipt(int signal);

#endif
