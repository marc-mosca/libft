/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ascii.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmosca <mmosca@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:40:41 by mmosca            #+#    #+#             */
/*   Updated: 2026/11/30 17:54:26 by mmosca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ASCII_H
# define ASCII_H

/** @brief Defines the ASCII Null character (NUL). */
# define ASCII_NUL 0x00

/** @brief Defines the ASCII Start of Heading character (SOH). */
# define ASCII_SOH 0x01

/** @brief Defines the ASCII Start of Text character (STX). */
# define ASCII_STX 0x02

/** @brief Defines the ASCII End of Text character (ETX). */
# define ASCII_ETX 0x03

/** @brief Defines the ASCII End of Transmission character (EOT). */
# define ASCII_EOT 0x04

/** @brief Defines the ASCII Enquiry character (ENQ). */
# define ASCII_ENQ 0x05

/** @brief Defines the ASCII Acknowledge character (ACK). */
# define ASCII_ACK 0x06

/** @brief Defines the ASCII Bell character (BEL). */
# define ASCII_BEL 0x07

/** @brief Defines the ASCII Backspace character (BS). */
# define ASCII_BS 0x08

/** @brief Defines the ASCII Horizontal Tab character (HT). */
# define ASCII_HT 0x09

/** @brief Defines the ASCII Line Feed character (LF). */
# define ASCII_LF 0x0A

/** @brief Defines the ASCII Vertical Tab character (VT). */
# define ASCII_VT 0x0B

/** @brief Defines the ASCII Form Feed character (FF). */
# define ASCII_FF 0x0C

/** @brief Defines the ASCII Carriage Return character (CR). */
# define ASCII_CR 0x0D

/** @brief Defines the ASCII Shift Out character (SO). */
# define ASCII_SO 0x0E

/** @brief Defines the ASCII Shift In character (SI). */
# define ASCII_SI 0x0F

/** @brief Defines the ASCII Data Link Escape character (DLE). */
# define ASCII_DLE 0x10

/** @brief Defines the ASCII Device Control 1 character (DC1). */
# define ASCII_DC1 0x11

/** @brief Defines the ASCII Device Control 2 character (DC2). */
# define ASCII_DC2 0x12

/** @brief Defines the ASCII Device Control 3 character (DC3). */
# define ASCII_DC3 0x13

/** @brief Defines the ASCII Device Control 4 character (DC4). */
# define ASCII_DC4 0x14

/** @brief Defines the ASCII Negative Acknowledge character (NAK). */
# define ASCII_NAK 0x15

/** @brief Defines the ASCII Synchronous Idle character (SYN). */
# define ASCII_SYN 0x16

/** @brief Defines the ASCII End of Transmission Block character (ETB). */
# define ASCII_ETB 0x17

/** @brief Defines the ASCII Cancel character (CAN). */
# define ASCII_CAN 0x18

/** @brief Defines the ASCII End of Medium character (EM). */
# define ASCII_EM 0x19

/** @brief Defines the ASCII Substitute character (SUB). */
# define ASCII_SUB 0x1A

/** @brief Defines the ASCII Escape character (ESC). */
# define ASCII_ESC 0x1B

/** @brief Defines the ASCII File Separator character (FS). */
# define ASCII_FS 0x1C

/** @brief Defines the ASCII Group Separator character (GS). */
# define ASCII_GS 0x1D

/** @brief Defines the ASCII Record Separator character (RS). */
# define ASCII_RS 0x1E

/** @brief Defines the ASCII Unit Separator character (US). */
# define ASCII_US 0x1F

/** @brief Defines the ASCII Space character (SP). */
# define ASCII_SPACE 0x20

/** @brief Defines the ASCII Exclamation Mark character (!). */
# define ASCII_EXCLAMATION_MARK 0x21

/** @brief Defines the ASCII Double Quote character ("). */
# define ASCII_DOUBLE_QUOTE 0x22

/** @brief Defines the ASCII Number Sign character (#). */
# define ASCII_NUMBER_SIGN 0x23

/** @brief Defines the ASCII Dollar Sign character ($). */
# define ASCII_DOLLAR_SIGN 0x24

/** @brief Defines the ASCII Percent Sign character (%). */
# define ASCII_PERCENT_SIGN 0x25

/** @brief Defines the ASCII Ampersand character (&). */
# define ASCII_AMPERSAND 0x26

/** @brief Defines the ASCII Apostrophe character ('). */
# define ASCII_APOSTROPHE 0x27

/** @brief Defines the ASCII Left Parenthesis character ((). */
# define ASCII_LEFT_PARENTHESIS 0x28

/** @brief Defines the ASCII Right Parenthesis character ()). */
# define ASCII_RIGHT_PARENTHESIS 0x29

/** @brief Defines the ASCII Asterisk character (*). */
# define ASCII_ASTERISK 0x2A

/** @brief Defines the ASCII Plus Sign character (+). */
# define ASCII_PLUS_SIGN 0x2B

/** @brief Defines the ASCII Comma character (,). */
# define ASCII_COMMA 0x2C

/** @brief Defines the ASCII Hyphen-Minus character (-). */
# define ASCII_HYPHEN_MINUS 0x2D

/** @brief Defines the ASCII Period character (.). */
# define ASCII_PERIOD 0x2E

/** @brief Defines the ASCII Slash character (/). */
# define ASCII_SLASH 0x2F

/** @brief Defines the ASCII Digit Zero (0). */
# define ASCII_DIGIT_0 0x30

/** @brief Defines the ASCII Digit One (1). */
# define ASCII_DIGIT_1 0x31

/** @brief Defines the ASCII Digit Two (2). */
# define ASCII_DIGIT_2 0x32

/** @brief Defines the ASCII Digit Three (3). */
# define ASCII_DIGIT_3 0x33

/** @brief Defines the ASCII Digit Four (4). */
# define ASCII_DIGIT_4 0x34

/** @brief Defines the ASCII Digit Five (5). */
# define ASCII_DIGIT_5 0x35

/** @brief Defines the ASCII Digit Six (6). */
# define ASCII_DIGIT_6 0x36

/** @brief Defines the ASCII Digit Seven (7). */
# define ASCII_DIGIT_7 0x37

/** @brief Defines the ASCII Digit Eight (8). */
# define ASCII_DIGIT_8 0x38

/** @brief Defines the ASCII Digit Nine (9). */
# define ASCII_DIGIT_9 0x39

/** @brief Defines the ASCII Colon character (:). */
# define ASCII_COLON 0x3A

/** @brief Defines the ASCII Semicolon character (;). */
# define ASCII_SEMICOLON 0x3B

/** @brief Defines the ASCII Less Than Sign character (<). */
# define ASCII_LESS_THAN 0x3C

/** @brief Defines the ASCII Equals Sign character (=). */
# define ASCII_EQUALS_SIGN 0x3D

/** @brief Defines the ASCII Greater Than Sign character (>). */
# define ASCII_GREATER_THAN 0x3E

/** @brief Defines the ASCII Question Mark character (?). */
# define ASCII_QUESTION_MARK 0x3F

/** @brief Defines the ASCII At Sign character (@). */
# define ASCII_AT_SIGN 0x40

/** @brief Defines the ASCII uppercase letter A. */
# define ASCII_UPPERCASE_A 0x41

/** @brief Defines the ASCII uppercase letter B. */
# define ASCII_UPPERCASE_B 0x42

/** @brief Defines the ASCII uppercase letter C. */
# define ASCII_UPPERCASE_C 0x43

/** @brief Defines the ASCII uppercase letter D. */
# define ASCII_UPPERCASE_D 0x44

/** @brief Defines the ASCII uppercase letter E. */
# define ASCII_UPPERCASE_E 0x45

/** @brief Defines the ASCII uppercase letter F. */
# define ASCII_UPPERCASE_F 0x46

/** @brief Defines the ASCII uppercase letter G. */
# define ASCII_UPPERCASE_G 0x47

/** @brief Defines the ASCII uppercase letter H. */
# define ASCII_UPPERCASE_H 0x48

/** @brief Defines the ASCII uppercase letter I. */
# define ASCII_UPPERCASE_I 0x49

/** @brief Defines the ASCII uppercase letter J. */
# define ASCII_UPPERCASE_J 0x4A

/** @brief Defines the ASCII uppercase letter K. */
# define ASCII_UPPERCASE_K 0x4B

/** @brief Defines the ASCII uppercase letter L. */
# define ASCII_UPPERCASE_L 0x4C

/** @brief Defines the ASCII uppercase letter M. */
# define ASCII_UPPERCASE_M 0x4D

/** @brief Defines the ASCII uppercase letter N. */
# define ASCII_UPPERCASE_N 0x4E

/** @brief Defines the ASCII uppercase letter O. */
# define ASCII_UPPERCASE_O 0x4F

/** @brief Defines the ASCII uppercase letter P. */
# define ASCII_UPPERCASE_P 0x50

/** @brief Defines the ASCII uppercase letter Q. */
# define ASCII_UPPERCASE_Q 0x51

/** @brief Defines the ASCII uppercase letter R. */
# define ASCII_UPPERCASE_R 0x52

/** @brief Defines the ASCII uppercase letter S. */
# define ASCII_UPPERCASE_S 0x53

/** @brief Defines the ASCII uppercase letter T. */
# define ASCII_UPPERCASE_T 0x54

/** @brief Defines the ASCII uppercase letter U. */
# define ASCII_UPPERCASE_U 0x55

/** @brief Defines the ASCII uppercase letter V. */
# define ASCII_UPPERCASE_V 0x56

/** @brief Defines the ASCII uppercase letter W. */
# define ASCII_UPPERCASE_W 0x57

/** @brief Defines the ASCII uppercase letter X. */
# define ASCII_UPPERCASE_X 0x58

/** @brief Defines the ASCII uppercase letter Y. */
# define ASCII_UPPERCASE_Y 0x59

/** @brief Defines the ASCII uppercase letter Z. */
# define ASCII_UPPERCASE_Z 0x5A

/** @brief Defines the ASCII Left Square Bracket character ([). */
# define ASCII_LEFT_BRACKET 0x5B

/** @brief Defines the ASCII Backslash character (\). */
# define ASCII_BACKSLASH 0x5C

/** @brief Defines the ASCII Right Square Bracket character (]). */
# define ASCII_RIGHT_BRACKET 0x5D

/** @brief Defines the ASCII Caret character (^). */
# define ASCII_CARET 0x5E

/** @brief Defines the ASCII Underscore character (_). */
# define ASCII_UNDERSCORE 0x5F

/** @brief Defines the ASCII Grave Accent character (`). */
# define ASCII_GRAVE_ACCENT 0x60

/** @brief Defines the ASCII lowercase letter a. */
# define ASCII_LOWERCASE_A 0x61

/** @brief Defines the ASCII lowercase letter b. */
# define ASCII_LOWERCASE_B 0x62

/** @brief Defines the ASCII lowercase letter c. */
# define ASCII_LOWERCASE_C 0x63

/** @brief Defines the ASCII lowercase letter d. */
# define ASCII_LOWERCASE_D 0x64

/** @brief Defines the ASCII lowercase letter e. */
# define ASCII_LOWERCASE_E 0x65

/** @brief Defines the ASCII lowercase letter f. */
# define ASCII_LOWERCASE_F 0x66

/** @brief Defines the ASCII lowercase letter g. */
# define ASCII_LOWERCASE_G 0x67

/** @brief Defines the ASCII lowercase letter h. */
# define ASCII_LOWERCASE_H 0x68

/** @brief Defines the ASCII lowercase letter i. */
# define ASCII_LOWERCASE_I 0x69

/** @brief Defines the ASCII lowercase letter j. */
# define ASCII_LOWERCASE_J 0x6A

/** @brief Defines the ASCII lowercase letter k. */
# define ASCII_LOWERCASE_K 0x6B

/** @brief Defines the ASCII lowercase letter l. */
# define ASCII_LOWERCASE_L 0x6C

/** @brief Defines the ASCII lowercase letter m. */
# define ASCII_LOWERCASE_M 0x6D

/** @brief Defines the ASCII lowercase letter n. */
# define ASCII_LOWERCASE_N 0x6E

/** @brief Defines the ASCII lowercase letter o. */
# define ASCII_LOWERCASE_O 0x6F

/** @brief Defines the ASCII lowercase letter p. */
# define ASCII_LOWERCASE_P 0x70

/** @brief Defines the ASCII lowercase letter q. */
# define ASCII_LOWERCASE_Q 0x71

/** @brief Defines the ASCII lowercase letter r. */
# define ASCII_LOWERCASE_R 0x72

/** @brief Defines the ASCII lowercase letter s. */
# define ASCII_LOWERCASE_S 0x73

/** @brief Defines the ASCII lowercase letter t. */
# define ASCII_LOWERCASE_T 0x74

/** @brief Defines the ASCII lowercase letter u. */
# define ASCII_LOWERCASE_U 0x75

/** @brief Defines the ASCII lowercase letter v. */
# define ASCII_LOWERCASE_V 0x76

/** @brief Defines the ASCII lowercase letter w. */
# define ASCII_LOWERCASE_W 0x77

/** @brief Defines the ASCII lowercase letter x. */
# define ASCII_LOWERCASE_X 0x78

/** @brief Defines the ASCII lowercase letter y. */
# define ASCII_LOWERCASE_Y 0x79

/** @brief Defines the ASCII lowercase letter z. */
# define ASCII_LOWERCASE_Z 0x7A

/** @brief Defines the ASCII Left Brace character ({). */
# define ASCII_LEFT_BRACE 0x7B

/** @brief Defines the ASCII Vertical Bar character (|). */
# define ASCII_VERTICAL_BAR 0x7C

/** @brief Defines the ASCII Right Brace character (}). */
# define ASCII_RIGHT_BRACE 0x7D

/** @brief Defines the ASCII Tilde character (~). */
# define ASCII_TILDE 0x7E

/** @brief Defines the ASCII Delete character (DEL). */
# define ASCII_DEL 0x7F

#endif // ASCII_H
