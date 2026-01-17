#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

const char* to_small_caps(char c) {
    static const char* small_caps[] = {
        "ᴀ", "ʙ", "ᴄ", "ᴅ", "ᴇ", "ꜰ", "ɢ", "ʜ", 
        "ɪ", "ᴊ", "ᴋ", "ʟ", "ᴍ", "ɴ", "ᴏ", "ᴘ", 
        "Q", "ʀ", "ꜱ", "ᴛ", "ᴜ", "ᴠ", "ᴡ", "x", 
        "ʏ", "ᴢ"
    };
    
    if (c >= 'a' && c <= 'z') {
        return small_caps[c - 'a'];
    } else if (c >= 'A' && c <= 'Z') {
        return small_caps[c - 'A'];
    }
    return NULL;
}

int main(int argc, char** argv) {
    for (int arg = 1; arg < argc; arg++) {
        char* input = argv[arg];
        
        for (int i = 0; i < strlen(input); i++) {
            const char* small_cap = to_small_caps(input[i]);
            if (small_cap) {
                printf("%s", small_cap);
            } else {
                printf("%c", input[i]);
            }
        }
        
        if (arg < argc - 1) {
            printf(" ");
        }
    }
    printf("\n");
    
    return 0;
}