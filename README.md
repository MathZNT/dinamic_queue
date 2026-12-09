# Dynamic Queue

Fila (`First In First Out`) alocada dinâmicamente, escrita em C, generalizada para armazenar estruturas opacas (`void*`).

## Arquitetura

- **Encapsulamento:** detalhes internos e o funcionamento das estruturas utilizadas ficam no arquivo `dynamic_queue.c`, o header `dynamic_queue.h` expõe apenas os tipos opacos, as funções públicas e suas devidas descrições.