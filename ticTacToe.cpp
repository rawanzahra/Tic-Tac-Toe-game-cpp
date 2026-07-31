#include<iostream>
int menue(){         //show list
    std::cout<<"-------------------------------------------------------------------\n";
    std::cout<<"                         Tic-Tac-Toe Game                   \n";
       std::cout<<"-------------------------------------------------------------------\n";
    std::cout<<"1. Play Game\n2.Quit\n";
    std::cout<<"Enter your choice: ";
    int choice;
    std::cin>>choice;
    return choice;
}
int win(char arr[][3]){
    int endPlay=1;
    for(int x=0;x<3;x++){ 
        if (arr[x][0]==arr[x][1]&&arr[x][1]==arr[x][2] &&arr[x][0]!=' '){ //win row
            std::cout<<"player "<<arr[x][0]<<": Win!\n";
            endPlay=0;
            break;
        }
        else if (arr[0][x]==arr[1][x]&&arr[1][x]==arr[2][x] &&arr[0][x]!=' '){ // win col
            std::cout<<"player "<<arr[0][x]<<": Win!\n";
            endPlay=0;
            break;
        }
    }
    for(int x=0;x<3;x++){
        for(int i=0;i<3;i++){
            if(arr[0][0]==arr[1][1]&&arr[1][1]==arr[2][2]&&arr[0][0]!=' '){ //win main diagonal
                std::cout<<"player "<<arr[0][0]<<": Win!\n";
                endPlay=0;
                break;
            }
            else if(arr[0][2]==arr[1][1]&&arr[1][1]==arr[2][0]&&arr[0][2]!=' '){ //win secondary diagonal
                std::cout<<"player "<<arr[0][2]<<": Win!\n";
                endPlay=0;
                break;
            }
        }
        if(endPlay==0){
            break;
        }
    }
    int gameOver=1;
    for(int x=0;x<3;x++){ // check the game is over or not?
        for(int i=0;i<3;i++){
            if(arr[x][i]==' '){
                gameOver=0;
                break;
            }

        }
    }
    if(gameOver==1){
        std::cout<<"GameOver!\n";
        endPlay=0;

    }
    return endPlay;
}
int structure(char arr[][3]){
    system("cls"); //clear the screen
    std::cout<<"---------------\n";
    for(int x=0;x<3;x++){  //print array
            for(int i=0;i<3;i++){
                std::cout<<"[ "<<arr[x][i]<<" ]";
            }
        std::cout<<"\n";
    }std::cout<<"---------------\n";
    int endPlay=win(arr);
    return endPlay; 
}
int inputX(char arr[][3]){
    while(true){
        int num;
        std::cout<<"player x: ";
        std::cin>>num;
        bool check=false;
        for(int x=1;x<=3;x++){
            for(int i=1;i<=3;i++){
                if(num==x*10+i){                //check valied input
                    if(arr[x-1][i-1]==' '){     //check the place is empty
                        check=true;
                        int row=num/10-1;        //seperate the numbers
                        int col=num%10-1;
                        arr[row][col]='x'; 
                        int endPlay=structure(arr);
                        return endPlay; 
                    }
                    else{
                        check=true;
                        std::cout<<"busy!\n";
                    }
                }
            }
        }
        if(check==false){
            std::cout<<"invalid!\n";
        }
    }
}  
int inputO(char arr[][3]){      // same inputX() 💁‍♀️
    while(true){
    int num;
    std::cout<<"player O: ";
    std::cin>>num;
    bool check=false;
    for(int x=1;x<=3;x++){
        for(int i=1;i<=3;i++){
            if(num==x*10+i){
                if(arr[x-1][i-1]==' '){
                    check=true;
                    int row=num/10-1;
                    int col=num%10-1;
                    arr[row][col]='O';
                    int endPlay=structure(arr);
                    return endPlay; 
                }
                else{
                    check=true;
                    std::cout<<"busy!\n";
                } 
            }
        }
    }
    if(check==false){
        std::cout<<"invalid!\n";
    }
}
}

int main(){
   bool check=true;
    do{
        int choice=menue();
        if(choice==1){
            char arr[][3]={' ',' ',' ',' ',' ',' ',' ',' ',' '};    //default values
            int endPlay=structure(arr);
            while(endPlay==1){
                endPlay=inputX(arr);
                if(endPlay==1){                //if player X win,the game stops
                    endPlay=inputO(arr);
                }
            }
        }
        else if(choice==2){                  //Quit
            std::cout<<"thanks!";
            check=false;                     //end the loop
        } 
    }while(check==true);

  
}