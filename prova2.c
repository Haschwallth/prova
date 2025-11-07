//Andrei Luis Livramento dos Santos
//RA 3095215

/*Você está participando do projeto Spotifinho, que é uma versão alternativa do Spotify e foi
incumbido de implementar em linguagem C a criação de listas de reprodução. Elas serão
montadas pelos usuários que farão a seleção das músicas que as compõem. As seguintes
funcionalidades são esperadas:
a) Cadastramento de nova música, a qual será identificada por titulo (string), artista
(string) e duracao em segundos (float). A capacidade máxima de armazenamento é
de 10000 músicas e não será permitido o cadastramento de músicas repetidas.
b) Criação de nova lista de reprodução, a qual será identificada por nome (string),
quantidade de músicas (int) e quais músicas ela contém (array com 100
valores inteiros). Enquanto desejar o usuário pode inserir novas músicas (máximo de 100),
mesmo que sejam repetidas. O usuário digita o título da música (string) e, caso ela esteja
cadastrada, apenas o seu índice correspondente (int) será armazenado na lista de
reprodução.
c) Impressão das listas de reprodução. Para cada uma delas deverá ser impresso o nome, as
músicas que contém (nome, artista e duração individual) e a duração total em segundos
(soma da duração de todas as músicas). */

#include <stdio.h>
#include <string.h>

#define MAX_S0NGS 10000
#define MAX_TRACKLISTS 100
#define MAX_SONGS_BY_LISTS 100

typedef struct {
    char title[100];
    char artist[100];
    float length;
} Song;

typedef struct {
    char nome[100];
    int indexSongs[MAX_SONGS_BY_LISTS];
    int qtSongs;
    float totalLength;
} Tracklist;
int i = 0;

//pesquisar uma música pelo título dela e retornar seu índice ou, em caso de não encontrar, retornar -1.
    int searchSongs(Song songs[], int qtSongs, char title) {
        for (i = 0; i < qtSongs; i++) {
            if(strcmp(songs[i].title, title) == 0) {
                return 1;
            }
        }
        return -1;
    }
    
    
//cadastrar músicas novas no catálogo e impedir que haja cadastramento de canções já adicionada previamente
    void logSong(Song songs[], int *qtSongs) {
        if(qtSongs >= MAX_S0NGS) {
            printf("Limite de músicas atingido.\n");
        }
    }
    
    Song new;
    printf("Título: ");
    scanf(" %[^\n", new.title);
    
    if (searchSongs(Song, *qtSongs, new.title) != -1) {
        printf("Erro! Essa música já foi cadastrada!.\n");
        return;
    }
    
    printf("Artista: ");
    scanf(" %[^\n", new.artist);
    printf(Duração (segunos): );
    scanf("%f", &new.length);
    
    songs[*qtSongs] = new;
    (*qtSongs)++;
    
    printf("Sua música foi cadastrada com sucesso!");
    
   void createTracklist(Tracklist tracklists[], int *qtTracklists) {
       if (*qtTracklists >= MAX_TRACKLISTS) {
           printf("O limite de músicas já foi atingido!\n");
           return;
       }
   }
   
   Tracklist new;
   printf("Nome da lista: ");
   scanf(" %[^\n]", new.name);
   
   new.qtSongs = 0;
   new.totalLength = 0;
   
   char title[100];
   char option;
   do {
       printf("Digite o título da música:")
       scanf(" %[^\n]", title);
       int idx = searchSongs(songs, qtSongs, title);
       if (idx != -1) {
           if(new.qt < MAX_SONGS_BY_LISTS) {
               new.idx[new.qt++] = idx;
               printf("Música adicionada na lista!\n");
           } else {
               printf("O limite de músicas já foi atingido!")
           }
       } else {
           printf("Sua música não foi encontrada!");
       }
       
       printf("Deseja adicionar mais uma música?(s/n): ");
       scaf(" &c", %option);
       
   } while (option == s || option == S);
   
   listas[*qtTracklists] = new;
   (qtTracklists)++;
   printf("lista criada com sucesso!\n");
   return *qtTracklists;
   
   void printTracklists(Tracklist tracklists[], int qtTracklists, Song songs) {
       for (int i = 0; i < qtTracklists) {
           printf("/nLista: %s\n", lists[i].name);
           float total = 0:
           for (int j + 0: j < lists[i].qt; j++) {
               int idx = lists[i].index[j];
               printf("%d. %s - %s (%1f s)\n", j + 1, songs[idx].title, songs[idx].artist, songs[idx].lenght);
               total += songs[idx].lenght;
           }
           
           printf("Duração total: %.1f segundos\n", total);
       }
   }
   
 
int main()
{
    Song songs[MAX_S0NGS];
    Tracklist tracklists[MAX_TRACKLISTS];
    int qtSongs = 0, qtTracklists = 0;
    int option;
    
    do {
        printf("\n- Spotifinho -\n");
        printf("1 - Cadastrar música: \n");
        printf("2 - Criar lista de reprodução: \n");
        printf("3 - Mostrar listras\n");
        printf("4 - Sair\n");
        printf("Escolha: ");
        scanf("d", &option);
        
        switch (option) {
        case 1:
         logSong(songs, & qtSongs);
        case 2:
         createTracklist(lists, qtTracklists, songs, qtSongs)
        case 3:
         printTracklists(lists, qtTracklists, songs);
        case 4:
         printf("Saindo...\n");
        default:
         printf("Opção inválida.\n");
        }
        
    } while (option != 4);

    return 0;
}
