#include <stdio.h>
#include <string.h>
int  a=0;
int  e=0;
int i=0;
int o=0;
int  u=0;
char str[100];
  fgets(str,sizeof(str),stdin);
for(int i=0;str[i]!='\0';i++){
    if(str[i]=='a'){
        a++;
    }
    if(str[i]=='e'){
        e++;
    }
    if(str[i]=='i'){
        i++;
    }
    if(str[i]=='o'){
        o++;
    }
    if(str[i]=='u'){
        u++;
    }

    if(str[i]=='A'){
        a++;
    }
    if(str[i]=='E'){
        e++;
    }
    if(str[i]=='I'){
        i++;
    }
    if(str[i]=='O'){
        o++;
    }
    if(str[i]=='U'){
        u++;
    }

}

print("a=%d\ne=%d\ni=%d\no=%d\nu=%d\n",a,e,i,o,u);
    return 0;
}
