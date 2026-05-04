# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: palaca <palaca@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/03/08 16:55:38 by palaca            #+#    #+#              #
#    Updated: 2025/03/08 20:48:28 by palaca           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAMESERVER = server
NAMECLIENT = client

SRCSERVER = server.c
SRCCLIENT = client.c

FLAGS = -Wall -Wextra -Werror
CC = gcc

OBJSERVER = $(SRCSERVER:.c=.o)
OBJCLIENT = $(SRCCLIENT:.c=.o)

all: $(NAMESERVER) $(NAMECLIENT)

$(NAMESERVER) : $(OBJSERVER)
	$(CC) $(FLAGS) $(OBJSERVER) -o $(NAMESERVER)
$(NAMECLIENT) : $(OBJCLIENT)
	$(CC) $(FLAGS) $(OBJCLIENT) -o $(NAMECLIENT)

clean:
	rm -rf $(OBJSERVER) $(OBJCLIENT)

fclean: clean
	rm -rf $(NAMESERVER) $(NAMECLIENT)

re:fclean all
.PHONY : re fclean clean all