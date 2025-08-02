#pragma once
#include <mutex>
#include <iostream>
#include <chrono>
namespace DATA {
	class Data
	{
	public:
		int* ar;
		std::mutex mt;
		int length;
		int initData;

		Data(int lenghtAr, int data); // An array of length "lenghtAr" will be filled with "data" values
		~Data();
		void printData();

		void resetData();
		
	};

	void swap1(Data& one, Data& two); // unique_lock
	void swap2(Data& one, Data& two); // lock_quard
	void swap3(Data& one, Data& two); // scoped_lock 
}

