# Libft

Libft is the first programming project of the 42 curriculum.

The goal is to rebuild a subset of the C Standard Library from scratch while developing a collection of reusable utility functions. This library becomes the foundation for many subsequent projects throughout the curriculum.

Every function has been implemented without relying on their standard library equivalents (except where explicitly allowed).

## Getting Started

### Prerequisites

* Docker
* Make

### Installation

First, you need to clone the repository:

```shell
git clone https://github.com/marc-mosca/libft.git
```

Then, you need to build the docker image:

```shell
make build
```

## Usage

Include the library header

```c++
#include "libft.h"
```

And compile with:

```shell
cc main.c libft.a -I includes
```

Example:

```c++
#include "libft.h"

int main(void)
{
    ft_putendl_fd("Hello World!", STDOUT_FILENO);
    return (0);
}
```

## Contributing

Contributions are what make the open source community such an amazing place to learn, inspire, and create. Any contributions you make are **greatly appreciated**.

If you have a suggestion that would make this better, please fork the repo and create a pull request. You can also simply open an issue with the tag "enhancement".
Don't forget to give the project a star! Thanks again!

1. Fork the Project
2. Create your Feature Branch (`git checkout -b feature/AmazingFeature`)
3. Commit your Changes (`git commit -m 'Add some AmazingFeature'`)
4. Push to the Branch (`git push origin feature/AmazingFeature`)
5. Open a Pull Request

## License

Distributed under the MIT License. See `LICENSE` for more information.

## Contact

Marc MOSCA - contact@marc-mosca.fr
