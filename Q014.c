/* Q14: Vowel or consonant. */
#include <stdio.h>

int main(){ char c; scanf(" %c",&c); if(c>='A'&&c<='Z') c+=32; if(c<'a'||c>'z') puts("Not an alphabet"); else puts(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'?"Vowel":"Consonant"); return 0; }

