//queue manager

// #include <iostream>
// #include <vector>
// #include <string>
// using namespace std;
// int main(){

//    vector<string> queue;  
//     string action;

//     while (true)
//     {
//         cout<<"enter command (add ,remove ,show,stop)"<<endl;
//         cin>>action;
        
//         if(action=="add"){
//             string name;
//             cout<<"enter a name"<<endl;
//             cin>>name;
//             queue.push_back(name);
//             cout<<name<<"the name was added to the queue"<<endl;
//         }else if (action=="remove")
//         {
//             if(!queue.empty()){
//                 cout<<queue[0]<<"removed from the queue"<<endl;
//                 queue.erase(queue.begin());
//             }else{
//                 cout<<"queue is empty,no one to clear it"<<endl;
//             }
            
//         }else if(action=="show"){
//             if(queue.empty()){
//                 cout<<"queue is empty"<<endl;
//             }else{
//                 cout<<"current queue: "<<endl;


//                 for (int i=0; i<queue.size();i++){
//                     cout<<i+1<<". "<<queue[i]<<endl;

//                 }
//             }
//         }
//         else if(action=="stop"){
//             cout<<"the program stopped...exiting"<<endl;
//             break;

//         }else{
//             cout<<"invalid!...try again or call support"<<endl;
//         }


//     }

//     return 0;
// }
//-----------------------------------------------------------------------

//scintific calculator


// #include <iostream>
// #include <cmath>
// using namespace std;

// double add(double a,double b){return a+b;}
// double subtract(double a,double b){return a-b;}
// double multiply (double a,double b){return a*b;}
// double divide (double a,double b){

// if(b==0){
//     cout<<"error! divison by zero"<<endl;

//     return NAN;
// }
// return a/b;
// }


// //العمليات التانيه
// double power(double base,double exp){return pow(base,exp);}
// double squareroot(double num){return sqrt(num); }
// double logarithm(double num){
//     if(num<=0){
//         cout<<"error...logarithm of non-positive number\n"<<endl;
//         return NAN;
//     }
//     return log(num);
// }

// double sin(double angle){return sin(angle);}
// double cosin(double angle){return cosin(angle);}
// double tan(double angle){return tan(angle);}


// int main(){
//     int choice;
//     double num1,num2;

//     cout<<"=======casio=========\n";
//     while (true)
//     {
//         cout<<"\nchoose an operation:\n";
//         cout<<"1-addition(+)\n";
//         cout<<"2-subtraction(-)\n";
//         cout << "3. Multiplication (*)\n";
//         cout << "4. Division (/)\n";
//         cout << "5. Power (x^y)\n";
//         cout << "6. Square Root (√x)\n";
//         cout << "7. Logarithm (ln x)\n";
//         cout << "8. Sine (sin x)\n";
//         cout << "9. Cosine (cos x)\n";
//         cout << "10. Tangent (tan x)\n";
//         cout << "11. Exit\n";
//         cout << "Enter choice: ";
//         cin >> choice;

//         if(choice==11){
//             cout<<"exiting calculator\n"<<endl;
//             break;
//         }

//         if(choice>=1&&choice<=5){
//             cout<<"enter first number: "<<endl;
//             cin>>num1;

//             cout<<"enter second number: "<<endl;
//             cin>>num2;
//         }else if(choice>=6 &&choice<=10){
//             cout<<"enter number(or angle in radians): "<<endl;
//             cin>>num1;
//         }

//         switch(choice){
//             case 1:cout<<"result: "<<add(num1,num2)  <<endl; break;
//             case 2:cout<<"result: "<<subtract(num1,num2)  <<endl; break;
//             case 3:cout<<"result: "<<multiply(num1,num2)  <<endl; break;
//             case 4:cout<<"result: "<<divide(num1,num2)  <<endl; break;
//             case 5:cout<<"result: "<<power(num1,num2)  <<endl; break;
//             case 6:cout<<"result: "<<squareroot(num1)  <<endl; break;
//             case 7:cout<<"result: "<<logarithm(num1)  <<endl; break;
//             case 8:cout<<"result: "<<sin(num1)  <<endl; break;
//             case 9:cout<<"result: "<<cosin(num1)  <<endl; break;
//             case 10:cout<<"result: "<<tan(num1)  <<endl; break;

//             default:
//             cout<<"invalid input"<<endl;
//         }
        


//     }
    
//     return 0;
// }

//-------------------------------------------------------------------

//multiplication table

// #include <iostream>
// using namespace std;

// int main(){
//     int num,limit;

//     cout<<"enter number: "<<endl;
//     cin>>num;

//     cout<<"till what? ";
//     cin>>limit;

//     cout<<"the multiplication table is: "<<num<<endl;

//     for(int i=1; i<=limit;i++){
//         cout<<num<<" x "<<i<<" = "<<num*i<<endl;
//     }
//     return 0;
// }
//-------------------------------------------------------

// #include <iostream>
// #include <string>
// using namespace std;
// int main(){
//     string text;
//     cout<<"enter sentence: "<<endl;
//     getline(cin,text);

//     int letters=0;
//     int words=0;
//     bool inword=false;

//     for(int i=0;i<text.length();i++){
//         if(isalpha(text[i])){
//             letters++;
//         }

//         if(text[i] !=' '&&!inword){
//             inword=true;
//             words++;
//         }else if(text[i]==' '){
//             inword=false;
//         }
//     }

//     cout<<"number of words: "<<words<<endl;
//     cout<<"number of letters: "<<letters<<endl;


//     return 0;
// }