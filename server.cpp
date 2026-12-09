#include <iostream>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>
using namespace std ;
 int main() {
    cout << "i am a server, waiting for my client";

    int serverSocket = socket(AF_INET, SOCK_STREAM, 0);
    cout << "\nMy Socket Number is: " << serverSocket;

    sockaddr_in serverAddress;
    serverAddress.sin_family = AF_INET;
    serverAddress.sin_port = htons(8080);
    serverAddress.sin_addr.s_addr = INADDR_ANY;

    bind(serverSocket, (struct sockaddr*)&serverAddress, sizeof(serverAddress));
    cout << "\nBind Done!";

    listen(serverSocket, 5);
    cout << "\nlistening... Waiting for client";

    int clientSocket = accept(serverSocket, NULL, NULL);
    cout << "\nClient Connected! New Socket: "<< clientSocket;
    char buffer[1024] = {0};
    recv(clientSocket, buffer, 1024, 0);
    cout << "\nmessage from client: " << buffer;

    return 0;
 }