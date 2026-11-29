# Use Alpine as base image (lightweight)
FROM alpine:latest AS build-environment

# Install build-base meta package inside build-environment container
RUN apk add --no-cache build-base

WORKDIR /app

COPY . .

# Compile the source code and generate the binary file
RUN make all

# Use a new container to run the program
FROM alpine:latest

WORKDIR /app

# Copy binary to new container
COPY --from=build-environment /app/bin/libft.a ./libft.a

# At last run the program
CMD ["ls"]
