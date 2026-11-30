# Funkin PS2 Port

Projeto experimental de um port de **Friday Night Funkin'** para o **PlayStation 2**.

> **Status:** início do desenvolvimento. Ainda não existe uma build jogável.

## Objetivo

Criar uma versão que rode nativamente no PS2, adaptando os sistemas do jogo para o hardware e as bibliotecas disponíveis na plataforma.

Este projeto é independente: não é uma versão oficial de Friday Night Funkin' e não é uma simples recompilação do código HaxeFlixel/OpenFL. A implementação para PS2 precisará ser desenvolvida e adaptada especificamente para a plataforma.

## Tecnologias planejadas

- **Linguagem:** C/C++ (a definir conforme as necessidades do projeto).
- **SDK:** [PS2SDK / PS2DEV](https://ps2dev.github.io/).
- **Build:** GNU Make.
- **Formato de saída esperado:** executável homebrew `.elf`.

## Estrutura

| Pasta | Finalidade |
| --- | --- |
| `src/` | Código-fonte do jogo |
| `include/` | Headers e interfaces |
| `assets/` | Recursos do jogo, após verificação das licenças |
| `docs/` | Documentação e planejamento |
| `tools/` | Ferramentas auxiliares do projeto |

## Plano inicial

- [ ] Preparar e validar o ambiente PS2SDK.
- [x] Criar o primeiro ponto de entrada em C e o módulo inicial de leitura do DualShock 2.
- [ ] Compilar e testar o ELF no emulador/hardware.
- [ ] Implementar renderização 2D.
- [ ] Implementar reprodução e sincronização de áudio.
- [ ] Criar o sistema básico de charts e notas.
- [ ] Montar uma primeira música de teste.

## Compilação

A configuração inicial está em [`Makefile`](Makefile), e o passo a passo está em [`docs/PS2_BUILD.md`](docs/PS2_BUILD.md). A build ainda não foi executada/validada neste ambiente.

Consulte também o [guia oficial do PS2DEV](https://ps2dev.github.io/).

## Créditos e licenças

Friday Night Funkin' é um projeto de seus respectivos criadores. Este repositório é um projeto de fãs, sem afiliação oficial.

Antes de incluir ou redistribuir código, músicas, imagens, personagens ou outros recursos de terceiros, verifique as licenças e os termos aplicáveis. Os recursos originais do jogo podem ter condições diferentes das do código-fonte.

## Aviso

Este projeto está em fase inicial de pesquisa e desenvolvimento. Recursos, compatibilidade e desempenho ainda não foram confirmados.
