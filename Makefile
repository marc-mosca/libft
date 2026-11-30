include config/includes.mk
include config/sources.mk

# Properties

BINARIES_DIRECTORY = bin
OBJECTS_DIRECTORY = build
SOURCES_DIRECTORY = src

BINARY_NAME = libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror $(sort $(addprefix -I ./, $(dir $(HEADERS))))
AR = ar
ARFLAGS = rcs

OBJECTS = $(addprefix $(OBJECTS_DIRECTORY)/, $(SOURCES:.c=.o))

# Rules

all:
	$(MAKE) $(BINARIES_DIRECTORY)/$(BINARY_NAME)

build:
	@docker build -t libft:latest .

$(BINARIES_DIRECTORY)/$(BINARY_NAME): $(OBJECTS)
	@mkdir -p $(dir $@);
	$(AR) $(ARFLAGS) $@ $^

$(OBJECTS_DIRECTORY)/%.o: %.c $(HEADERS)
	@mkdir -p $(dir $@);
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJECTS)

fclean: clean
	$(RM) $(BINARIES_DIRECTORY)/$(BINARY_NAME)

re:
	@$(MAKE) fclean
	@$(MAKE) all

run:
	docker run --name libft libft:latest

.PHONY: all clean build run fclean re
