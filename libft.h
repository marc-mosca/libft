/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmosca <mmosca@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/21 12:46:05 by mmosca            #+#    #+#             */
/*   Updated: 2026/11/30 18:20:17 by mmosca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <stdbool.h>
# include <unistd.h>

# include "includes/ascii.h"

/** @brief Define the terminating NUL character. */
# define EOL '\0'

bool	ft_isalnum(int character);
bool	ft_isalpha(int character);
bool	ft_isascii(int character);
bool	ft_isdigit(int character);
bool	ft_islower(int character);
bool	ft_isprint(int character);
bool	ft_isupper(int character);
size_t	ft_strlen(const char *string);

#endif
