//
// Serial ComPort Test3 By AHD 1405.04.21
//

#include <iostream>
#include <string>
#include <serialib.h>
#include "delay.h"

using namespace std;

std::string portName = "COM";

char mychar;
char errorOpening;

//int portNumber = 4;


int main()
{
    
    serialib serial;

    for(int portTest = 3 ; portTest < 25 ; portTest++)
    {
        portName = "COM" + std::to_string(portTest);
        const char *Device = portName.c_str();
        errorOpening = serial.openDevice(Device, 115200);

        cout << "Device: " << Device ;

        if (errorOpening == 1)
        {
            cout << " Successful connection to " << Device << "\n";
            delay_ms(100);
            break;
        }
        if(portTest > 19)
        {
            cout << "  Fail connection \n";
            cout << "\n Fail connection Serial ComPort \n";
            serial.closeDevice();
            delay_ms(5000);
            return errorOpening; 
        }  

        cout << "  Fail connection \n";
        serial.closeDevice();
        delay_ms(500);
        
    }


    while (1)
    {
        serial.readChar(&mychar,0);
        cout << mychar;
        
    }

    serial.closeDevice();

    return 0 ;
}

