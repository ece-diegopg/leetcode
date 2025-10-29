#include <iostream>
#include <thread>

using namespace std;

// Function to be run by the thread
void func() {
    cout << "Hello from the thread!" << endl;
}

int main() {
    unsigned int con_threads;
    con_threads = thread::hardware_concurrency();
    cout << con_threads << endl;
    // Create a thread that runs 
    // the function func
    thread t(func);
    
    // Main thread waits for 't' to finish
    t.join();  
    cout << "Main thread finished.";
    return 0;
}