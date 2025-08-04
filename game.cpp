#include<iostream>
using namespace std;

char space[3][3]={{'1','2','3'},{'4','5','6'},{'7','8','9'}};
int row;
int column;
bool draw=false;
char token = 'x';
string n1=" ";
string n2=" ";

void functionOne(){


cout<< "   |      |  \n";
cout<<" "<<space[0][0]<<" | "<<space[0][1]<<"    |  "<<space[0][2]<<" \n";
cout<< "___|______|___\n";
cout<< "   |      |  \n";
cout<<" "<<space[1][0]<<" | "<<space[1][1]<<"    |  "<<space[1][2]<<" \n";
cout<< "___|______|___\n";
cout<< "   |      |  \n";
cout<<" "<<space[2][0]<<" | "<<space[2][1]<<"    |  "<<space[2][2]<<" \n";
cout<< "   |      |  \n";
}
void functionTwo()
{
    int digit;
    if(token =='x')
    {
        cout<<n1<< " Please enter:";
        cin>>digit;

    }
     if(token =='o')
    {
        cout<<n2<< " Please enter:";
        cin>>digit;

    }
    
    if(digit==1)
    {
        row=0;
        column=0;
    }
      if(digit==2)
    {
        row=0;
        column=1;
    }
      if(digit==3)
    {
        row=0;
        column=2;
    }
       if(digit==4)
    {
        row=1;
        column=0;
    }
       if(digit==5)
    {
        row=1;
        column=1;
    }
       if(digit==6)
    {
        row=1;
        column=2;
    }
       if(digit==7)
    {
        row=2;
        column=0;
    }
       if(digit==8)
    {
        row=2;
        column=1;
    }
       if(digit==9)
    {
        row=2;
        column=2;
    }
    else if(digit <1 || digit >9){
        cout<<"Invalid!!"<<endl;
    }
if(token=='x' && space[row][column] != 'x' && space[row][column]!='o')
{
space[row][column]='x';
token='o';
}
else if(token=='o' && space[row][column] != 'x' && space[row][column]!='o')
{
space[row][column]='o';
token='x';
}
else{
    cout<<"There is no empty space!"<<endl;
    functionTwo();
}
functionOne();
}
bool functionThree()
{
    for(int i=0;i<3;i++)
    {
        if(space[i][0]==space[i][1] && space[i][0]==space[i][2] || space[0][i]==space[1][i] && space[0][i]==space[2][i])
        return true;
    
    }
    if(space[0][0]==space[1][1] && space[1][1]==space[2][2] || space[0][2]==space[1][1] && space[1][1]==space[2][0])
    {
        return true;
    }
    bool boardFull=true;
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            if(space[i][j]!='x' && space[i][j]!='o')
            {
                boardFull= false;
                break;
            }
        }
    }
    if(boardFull)
    {
        draw= true;
        return true;
    }
    
    return false;

}
int main()
{
    cout<<"Enter the name of the first player: \n";
    getline(cin,n1);
    cout<<"Enter the name of the second player: \n";
    getline(cin,n2);
    cout<<n1<< " is player1 so he/she will play first\n";
    cout<<n2<< " is player2 so he/she will play second\n";
    
    bool gameOver=false;

    while(!functionThree())
    {
        functionOne();
        functionTwo();
        gameOver=functionThree();
    }
    if(token=='x' && draw==false)
    {
        cout<<n2<<" Wins!!"<<endl;
    }
    else if(token=='o' && draw==false)
    {
        cout<<n1<<" Wins!!"<<endl;
    }
    else{
        cout<<" Its a draw!!"<<endl;
    }
}
