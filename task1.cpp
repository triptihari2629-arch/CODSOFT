//TASK1
//NUMBER GUESSING GAME

#include<iostream> //access to input output objects
#include<cstdlib> //access to rand() and srand()
#include<ctime> //access to time()

using namespace std;

int main(){
    srand(time(0)); //seed random number
    int target=rand()%50+1; //generate random number from 1 to 50
    int userch;

    while(userch!=target){
        cout<<endl<<"guess the number....";
        cin>>userch;

        if(target==userch){
            cout<<"success.....coreect guess..."<<endl;
        }
        else if(target<userch){
            cout<<"too big....guess smaller number..."<<endl;
        }
        else{
            cout<<"too small....guess biggerr number..."<<endl;
        }
    }
    cout<<"!!!...GAME OVER...!!!";
    return 0;
}