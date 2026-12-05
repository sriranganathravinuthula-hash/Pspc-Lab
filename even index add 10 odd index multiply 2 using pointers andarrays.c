  #include <stdio.h>
    int main() {
        int a[5],*p,newarray[5],i;
        p=a;
        for(i=0;i<5;i++){
            scanf("%d",p+i);
        }
        for(i=0;i<5;i++){
            if(i%2==1){
                newarray[i]=(*(p+i))*2;
            }
            else{
                newarray[i]=(*(p+i))+10;
            }
        }
for(i=0;i<5;i++){
    printf("%d\t",newarray[i]);
}
        return 0;
}
    
