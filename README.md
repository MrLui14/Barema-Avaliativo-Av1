# Jogo da Velha em C

Projeto de um jogo da velha para dois jogadores, executado no terminal. Os jogadores alternam entre os símbolos **X** e **O**, escolhendo uma das nove posições do tabuleiro.

## Requisitos

- Compilador de C compatível com o padrão C99, como o GCC.
- Terminal ou prompt de comando.

## Como compilar e executar

Deixe `README.md` e `jogo_da_velha.c` na mesma pasta. Execute os comandos abaixo nessa pasta.

### Windows com GCC

No PowerShell, na pasta do arquivo:

```powershell
gcc jogo_da_velha.c -o jogo_da_velha.exe -std=c99 -Wall -Wextra
./jogo_da_velha.exe
```

### Linux ou macOS com GCC

No terminal, na pasta do arquivo:

```bash
gcc jogo_da_velha.c -o jogo_da_velha -std=c99 -Wall -Wextra
./jogo_da_velha
```

## Como jogar

O tabuleiro mostra os números de **1 a 9** nas casas vazias. No turno indicado, digite o número da posição desejada. O jogador X começa. O programa rejeita posições fora do intervalo, casas já ocupadas e entradas que não sejam números. A partida termina quando alguém completa uma linha, coluna ou diagonal, ou quando as nove casas são preenchidas sem vencedor.

## Organização do código

- `inicializar`: prepara as nove posições do tabuleiro.
- `exibir_tabuleiro`: mostra o tabuleiro e os símbolos já jogados.
- `verificar_vitoria`: verifica as três linhas, as três colunas e as duas diagonais.
- `main`: controla os turnos, valida as jogadas, alterna os jogadores e encerra a partida com a mensagem de vitória ou empate.

## Exemplo de vitória horizontal

Uma sequência possível para X vencer na primeira linha é:

| Jogada | Jogador | Posição |
|---|---|---:|
| 1 | X | 1 |
| 2 | O | 4 |
| 3 | X | 2 |
| 4 | O | 5 |
| 5 | X | 3 |

Ao completar as posições 1, 2 e 3, o programa anuncia a vitória de X.
