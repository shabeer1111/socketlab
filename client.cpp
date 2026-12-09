#include <iostream>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>
using namespace std;

int main() {
    cout << "i am a client, trying to connect";

    int clientSocket = socket(AF_INET, SOCK_STREAM, 0);

        sockaddr_in serverAddress;
        serverAddress.sin_family = AF_INET;
        serverAddress.sin_port = htons(8080);
        serverAddress.sin_addr.s_addr = inet_addr("127.0.0.1");

        int result = connect(clientSocket, (struct sockaddr*)&serverAddress, sizeof(serverAddress));

        if(result == 0) {
            cout << "\nconnected to server!";
            string msg = "hello server!";
            send(clientSocket, msg.c_str(), msg.length(), 0);
            cout <<"\nmessage sent to server!";
        }
        else{
            cout << "\nconnection is failed!";
        }
        return 0;
    }