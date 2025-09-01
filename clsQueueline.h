#pragma once

#pragma warning(disable : 4996)

#include <queue>
#include <stack>
#include <iostream>
#include <ctime>
#include <string>
#include <sstream>
#include <iomanip>

using namespace std;

class clsQueueLine {

    string _prefix;
    int _serveTime;
    int _TotalNumberOfTickets;
    int _servedClients;

   string getCurrentDateTime() {
        // Get current time
        time_t now = std::time(nullptr);
        tm* localTime = std::localtime(&now);

        // Create a string stream to format the date and time
       ostringstream oss;
        oss <<setfill('0') << std::setw(4) << (localTime->tm_year + 1900) << '-' // Year
            <<setw(2) << (localTime->tm_mon + 1) << '-'                          // Month
            <<setw(2) << localTime->tm_mday << ' '                               // Day
            <<setw(2) << localTime->tm_hour << ':'                               // Hour
            <<setw(2) << localTime->tm_min << ':'                                // Minute
            <<setw(2) << localTime->tm_sec;                                      // Second

        return oss.str();
    }


    struct Ticket {

        string Name;
        string DateTime;
        int waitingClients;
        int waintngTime;


    };

    queue<Ticket>queueLine;

public: 

    clsQueueLine(string prefix, int serveTime )
    {
        _prefix = prefix;
        _serveTime = serveTime;
        _TotalNumberOfTickets = 0;
        _servedClients = 0;

    }

    void IssueTicket() {

        _TotalNumberOfTickets++;
        Ticket T;
        T.DateTime = getCurrentDateTime();
        T.waitingClients = queueLine.size();
        T.waintngTime = T.waitingClients * _serveTime;
        T.Name = _prefix + to_string(_TotalNumberOfTickets);
        queueLine.push(T);

    }

    void PrintInfo() {

        cout << "\nTicket prefix is " << _prefix << endl;
        cout << "\nSize of queue is " << queueLine.size() << endl;
        cout << "\nServed clients are " << _servedClients<<" clients." << endl;
        cout << "\Waiting clients are " << queueLine.size() <<" clients." << endl<<endl;
        
    }

    void printTicketInfo(Ticket T) {

        cout << "\nTicket name is " << T.Name << endl;
        cout << "\nIssued date and time is " << T.DateTime << endl;
        cout << "\Waiting clients are " << T.waitingClients << endl;
        cout << "\Serve time is " << T.waintngTime << endl << endl;

    }

    void PrintTickets() {

        queue<Ticket> tempQueue = queueLine;
        cout << "\n===============Tickets Info==============\n\n";
        
        while (!tempQueue.empty()) {
         printTicketInfo(tempQueue.front());
         tempQueue.pop(); 
         
        }
       

    }
    
    void PrintTicketsLineLTR() {
        queue<Ticket> tempQueue = queueLine;
        cout << "Ticket line is ====> ";
        while (!tempQueue.empty()) {
            cout << tempQueue.front().Name << "    ";
            tempQueue.pop();
        }
        cout << endl;
    }

    void PrintTicketsLineRTL() {
        stack<Ticket> s;
        queue<Ticket> tempQueue = queueLine;
        // Transfer elements from queue to stack
        while (!tempQueue.empty()) {
            s.push(tempQueue.front());
            tempQueue.pop();
        }
        cout << "Ticket line is ====> ";
        // Print elements from stack (in reverse order)
        while (!s.empty()) {
            cout << s.top().Name << "   ";
            s.pop();
        }

        cout << endl;
    }

    void ServeNextClient() {
        queueLine.pop();
        _servedClients++;
    }




};
