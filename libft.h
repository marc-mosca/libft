/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmosca <mmosca@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/21 12:46:05 by mmosca            #+#    #+#             */
/*   Updated: 2026/11/30 17:56:55 by mmosca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

/** @brief Define the terminating NUL character. */
# define EOL '\0'

# include <stdbool.h>
# include <unistd.h>

# include "includes/ascii.h"

bool	ft_isalnum(unsigned char c);
bool	ft_isalpha(unsigned char c);
bool	ft_isascii(int c);
bool	ft_isdigit(unsigned char c);
bool	ft_isupper(unsigned char c);
bool	ft_islower(unsigned char c);
size_t	ft_strlen(const char *s);

#endif
