// Q83: Count vowels and consonants
// in a string.
#include<stdio.h>
int main(){
    char str[100];
    int vowel=0,consonant=0;
    fgets(str,100,stdin);

    for(int i=0;str[i]!='\0';i++){
        char ch=str[i];

        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
           ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
            vowel++;
        else if((ch>='a'&&ch<='z')||(ch>='A'&&ch<='Z'))
            consonant++;
    }

    printf("Vowels = %d\n",vowel);
    printf("Consonants = %d",consonant);
    return 0;
}
