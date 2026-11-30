# Build inicial para PlayStation 2

## Estado

O projeto agora possui um ponto de entrada em C e um módulo inicial de leitura do DualShock 2. Isso é apenas um teste de base: ainda não há renderização, áudio ou gameplay, e a compilação ainda precisa ser validada em um ambiente PS2SDK.

## Requisitos

- PS2DEV / PS2SDK instalado e configurado.
- Toolchain do Emotion Engine disponível no PATH.
- GNU Make.

Consulte o guia oficial: https://ps2dev.github.io/ e https://github.com/ps2dev/ps2sdk.

## Compilar

Na raiz do repositório, com as variáveis de ambiente do PS2DEV configuradas:

```sh
make
```

O executável esperado será:

```
bin/funkin-ps2.elf
```

Limpar os arquivos gerados:

```sh
make clean
```

## Próximos passos

1. Validar a compilação com a versão instalada do PS2SDK.
2. Exibir uma tela de teste usando gsKit.
3. Adicionar leitura de botões e navegação de menu.
4. Criar um relógio de jogo e um sistema de áudio.
5. Implementar notas e charts de uma música de teste.

> Ainda não declare compatibilidade com hardware real ou emuladores até executar e testar o ELF.
