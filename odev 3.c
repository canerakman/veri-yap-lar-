// SORU 3
// Trie (Metin Aðacý)

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ALFABE 26

struct Trie {

    struct Trie *children[ALFABE];

    int kelimeSonu;
};

struct Trie* yeniNode() {

    struct Trie *node =
    (struct Trie*)malloc(sizeof(struct Trie));

    int i;

    node->kelimeSonu = 0;

    for(i = 0; i < ALFABE; i++) {
        node->children[i] = NULL;
    }

    return node;
}

void ekle(struct Trie *root, char *kelime) {

    int i;
    int index;

    struct Trie *temp = root;

    for(i = 0; kelime[i] != '\0'; i++) {

        index = kelime[i] - 'a';

        if(temp->children[index] == NULL) {
            temp->children[index] = yeniNode();
        }

        temp = temp->children[index];
    }

    temp->kelimeSonu = 1;
}

int ara(struct Trie *root, char *kelime) {

    int i;
    int index;

    struct Trie *temp = root;

    for(i = 0; kelime[i] != '\0'; i++) {

        index = kelime[i] - 'a';

        if(temp->children[index] == NULL) {
            return 0;
        }

        temp = temp->children[index];
    }

    return (temp != NULL &&
            temp->kelimeSonu);
}

int main() {

    struct Trie *root = yeniNode();

    ekle(root, "cat");
    ekle(root, "car");

    if(ara(root, "cat")) {
        printf("Kelime bulundu\n");
    }
    else {
        printf("Kelime bulunamadi\n");
    }

    return 0;
}
