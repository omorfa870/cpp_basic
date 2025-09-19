#include<iostream>

int main(){

    //break = break out from the loop
    //continue = skip current iteration

    for( int i=1 ; i<=11 ; i++){
        if(i==3){
            continue;//or break
        }
        std::cout<<i<<'\n';
    }

    return 0;
}