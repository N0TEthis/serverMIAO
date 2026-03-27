#include <iostream>
#include <string>
#include <cstring>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <unistd.h>
const int PORT=8080;
const int BUFFER_SIZE=1024;
int main (){
    std::cout<<"ping"<<;
    int serverSocket = socket(AF_INET,SOCK_STREAM,0); //ip44 ,tsp , автовыбор
    if (serverSocket < 0){
        std::cerr<<"oh nooo error :("<< return 1;
    }
    std::<<"socked создан :)";

    sockadder_in serverAddr; //структура
    memset(& serverAddr, 0,sizeof(serverAddr) ); //обнулЯем
    serverAddr. sin_family = AF_INET; //семейство 
    serverAddr. sin_port = htons (PORT);
    serverAddr. sin_addr. s_addr = INADDR_ANY;// все интерфейсы (0.0.0.0)
    if (bind(serverSocket,(sockaddr*)& serverAddr, sizeof(serverAddr)) <0){
       std::cerr<<"bind error o n00o :(";
       close(serverSocket);
       return 2;
    }
    std::cout << "socked privazan k port love love :)";
    if (listen(serverSocket, 3)<0){
    std::cerr<<"conect error on00o :("<< close(serverSocket);
    return 3;
    }

    std::cout<<"i listen you :)"<<PORT;
    std::cout<<"gde clients???";
    sockadder_in. clientAddr;
    socklien_t clientAddrSize = sizeof(clientAddr)
    int clientSocket  = accept(serverSocket,(sockaddr*)&clientAddr,&clientAddrSize);
    if (clientSocket < 0){
    close(serverSocket);
    return 4;
   }

   char clientIP[INET_ADDRSTRLEN];
   inet_ntop(AF_INET,&clientAddr. sin_addr, clientIP,INET_ADDRSTRLEN);
   std::cout<<"hii hi1i client hi1ii1 :))))"<< clientIP;
   char buffer[BUFFER_SIZE];
   while(true){
    memset(buffer , 0 ,BUFFER_SIZE);
    int bytesRecievd = recv(clientSocket, buffer, BUFFER_SIZE-1 , 0);
    if(bytesRecievd<=0){
        std::cout<<"bye bye client";
        break;
    }
   }
}



    

