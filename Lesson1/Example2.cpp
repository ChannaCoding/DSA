#include<iostream>
using namespace std;

int main(){

    int A[15];
    int i;
    A[0]= 8;
    A[1]= 12;
    A[2]= 34;
    A[3]= 21;
    A[4]= 18;
    A[5]= 38;
    A[6]= 45;
    A[7]= 67;
    A[8]= 21;
    A[9]= 338;
    A[10]= 7;
    A[11]= 1;
    A[12]= 21;
    A[13]= 22;
    A[14]= 35;
    // Non-Duplicate: ពេលដែលយើងបានរកឃើញធាតុដែលបានកំណត់ គឺវាឈប់តែម្តង
    int keysearch=21;

    for (i=0;i<15; ++i){
        if (A[i]==keysearch){
            break;
        }
    }
    if(i<15){
        cout<<"The value of key search is in the index: "<<i<<endl;
    }else{
        // va loop rhot dl smer i=15 ,i=14 va nv der tear i=15 va stop
        cout<<i<<"No the key seach in Array."<<endl;
    }
    

    // Duplicate: ពេលដែលយើងបានរកឃើញធាតុដែលបានកំណត់ គឺវាមិនទាន់ឈប់ទេ​ 
    // វាបន្តរករហូតដល់ចុងក្រោយ ថាតើចំនួនដែលយើងចង់រកនឹងមានប៉ុន្មានដង
    int keysearchs=1;
    cout<<"Found the key search at the index: "<<endl;
    for(i=0; i<15; ++i){
        if(A[i]==keysearchs){
            cout<<i<<" "<<endl;
        }
    }

    return 0;
}