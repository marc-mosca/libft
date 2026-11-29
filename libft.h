/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmosca <mmosca@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/21 12:46:05 by mmosca            #+#    #+#             */
/*   Updated: 2026/11/29 17:52:39 by mmosca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

/** @brief Define the terminating NUL character. */
# define EOL '\0'

# include <stdbool.h>
# include <unistd.h>

bool    ft_isupper(unsigned char c);
size_t	ft_strlen(const char *s);

#endif
