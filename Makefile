# Properties

BINARIES_DIRECTORY = bin
OBJECTS_DIRECTORY = build
SOURCES_DIRECTORY = src

BINARY_NAME = libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror
AR = ar
ARFLAGS = rcs

VPATH = $(SOURCES_DIRECTORY)/:$(SOURCES_DIRECTORY)/libc/:
OBJECTS = $(addprefix $(OBJECTS_DIRECTORY)/, $(SOURCES:.c=.o))

# Rules

all:
	$(MAKE) $(BINARY_DIRECTORY)/$(BINARY_NAME)

build:
	@docker build -t libft:latest .

$(BINARY_DIRECTORY)/$(BINARY_NAME): $(OBJECTS)
	@mkdir -p $(dir $@);
	$(AR) $(ARFLAGS) $@ $^

$(OBJECTS_DIRECTORY)/%.o: %.c libft.h
	@mkdir -p $(dir $@);
	$(CC) $(CFLAGS) -I $(HEADERS_DIRECTORY) -c $< -o $@

clean:
	$(RM) $(OBJECTS)

fclean: clean
	$(RM) $(BINARY_DIRECTORY)/$(BINARY_NAME)

re:
	@$(MAKE) fclean
	@$(MAKE) all

run:
	docker run --name libft libft:latest

.PHONY: all clean build run fclean re
