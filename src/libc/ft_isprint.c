/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmosca <mmosca@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:04:56 by mmosca            #+#    #+#             */
/*   Updated: 2026/11/30 18:19:24 by mmosca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Checks whether a character is printable.
 *
 * @param character The character to check.
 * @return True if the character is printable (ASCII range 0x20-0x7E),
 * false otherwise.
 */
bool	ft_isprint(int character)
{
	return (character >= ASCII_SPACE && character <= ASCII_TILDE);
}
