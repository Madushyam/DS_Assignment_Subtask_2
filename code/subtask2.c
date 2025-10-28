#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include"subtask1.h"
#include"subtask2.h"

int isPrime(int n){
    if(n<=1) return 0;
    for(int i=2;i*i<=n;i++){
        if(n%i==0) return 0;
    }
    
    return 1;
}

int ithPrime(int n) {
    int count = 0;
    int num = 1;

    while(count<n) {
        num++;
        if (isPrime(num)) count++;
    }

    return num;
}

int countCactiOut(int arr[], int size, int l, int r) {
    int primes[100]={};
    int k=0;
    int c=1;
    int count = 0;

    for(int i=1;i<size;i++){
        if(arr[i]==1){
            primes[k++]=ithPrime(c++);
        }
    }

    for(int i=0;i<k;i++){
        for(int j=i+1;j<k;j++){
            int cacti=primes[i]^primes[j];
            if(cacti<l || cacti>r) count++;
        }
    }

    return count;
}

