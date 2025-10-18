#include <cstdint>
#include <random>

#ifndef SAMPLER
#define SAMPLER

class Sampler{

	private:
		uint32_t *data;
		uint32_t size;
		uint32_t n;
		
		int myRandom(int a, int b) {
			std::random_device rd;  
			std::mt19937 gen(rd()); 
			std::uniform_int_distribution<int> dist(a, b); 

			return dist(gen); 
		}
		
	public:
		Sampler(uint32_t _n){
			data = new uint32_t[_n];
			size = _n;
			n = _n;
			for(int i = 0; i < static_cast<int>(size); i++){
				*(data + i) = i;	
			}
		}
		
		~Sampler(){
			delete[] data;
		}
	
		uint32_t getSample(){
			if(n <= 0){
				throw std::underflow_error("Stack underflow: No elements select from!");
			}
			
			int i = myRandom (0,n-1);
		
			uint32_t e = data[i];
			n = n-1;
			data[i] = data[n];
			
			return e;
		}
		
		
		
};

#endif
