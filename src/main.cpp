/**
 * PRIVATE LIBRARY
 */
#include "main.h"

/**
 * PRIVATE VARIABLES
 */
static bool s_Finished = false;

/**
 * Function Declaration
 */
void DoSomeWork();

int main(void){

    std::thread worker(DoSomeWork);
    std::cin.get();
    s_Finished = true;
    worker.join();
    
    std::cout << "Finished!!\n";
    
    return 0;

}


/**
 * FUNCTION DEFINATION
 */

/**
 * @brief Perform thead execution
 * 
 */
void DoSomeWork()
{
    using namespace std::literals::chrono_literals;
    while(!s_Finished)
    {
        std::cout << "Working...!\n";
        std::this_thread::sleep_for(2s);
    }
}