/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server_client.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jili <jili@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/24 17:19:46 by jili              #+#    #+#             */
/*   Updated: 2025/03/28 10:28:54 by jili             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SERVER_CLIENT_H
# define SERVER_CLIENT_H

# include "Libft/libft.h"
# include <signal.h>
# include <sys/types.h>
# include <stdio.h>
# include <stdlib.h>

# define END_TRANSMISSION '\0'

void	handle_signal(int signal);
void	send_signal(int pid, unsigned char character);

#endif
