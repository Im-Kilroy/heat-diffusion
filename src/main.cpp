#include <SDL3/SDL.h>
#include <omp.h>
#include <iostream>

int main(int argc, char* argv[]) {
    

 
    #pragma omp parallel
    {
        int thread_id = omp_get_thread_num();
        int total_threads = omp_get_num_threads();

        #pragma omp critical
        {
            std::cout << "Hello World from thread " << thread_id 
                      << " of " << total_threads << "!\n";
        }
    }

    return 0;
}