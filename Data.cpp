#include "Data.h"
namespace DATA {
	Data::Data(int lenghtAr, int data)
	{
		ar = new int [lenghtAr]{};
		length = lenghtAr;
		initData = data;
		for (int i{ 0 }; i < length; i++) {
			ar[i] = data;
		}
	}
	Data::~Data()
	{
		delete[] ar;
	}
	void Data::printData()
	{
		for (int i{ 0 }; i < length; i++) {
			std::cout << ar[i] << " ";
		}
	}
	void Data::resetData()
	{
		for (int i{ 0 }; i < length; i++) {
			ar[i] = initData;
		}
	}
	void swap1(Data& one, Data& two)
	{
		std::unique_lock<std::mutex> lu1(one.mt, std::defer_lock);
		std::unique_lock<std::mutex> lu2(two.mt, std::defer_lock);
		std::lock(one.mt, two.mt); // question 1
		Data debugData(one.length, 0);

		

		for (int i{ 0 }; i < one.length; i++) {
			debugData.ar[i] = one.ar[i];
			one.ar[i] = two.ar[i];
			two.ar[i] = debugData.ar[i];
		}

		// std::lock(one.mt, two.mt); // question 1
	}
	void swap2(Data& one, Data& two)
	{
		std::lock(one.mt, two.mt);
		std::lock_guard<std::mutex> lq1(one.mt, std::adopt_lock);  // question 2
		std::lock_guard<std::mutex> lq2(two.mt, std::adopt_lock);  // question 2
		Data debugData(one.length, 0);

		for (int i{ 0 }; i < one.length; i++) {
			debugData.ar[i] = one.ar[i];
			one.ar[i] = two.ar[i];
			two.ar[i] = debugData.ar[i];
		}
		

		// std::lock_guard<std::mutex> lq1(one.mt, std::adopt_lock);  // question 2
		//std::lock_guard<std::mutex> lq2(two.mt, std::adopt_lock);  // question 2
		
	}
	void swap3(Data& one, Data& two)
	{
		std::scoped_lock(one.mt, two.mt); // question 4
		Data debugData(one.length, 0);

		for (int i{ 0 }; i < one.length; i++) {
			debugData.ar[i] = one.ar[i];
			one.ar[i] = two.ar[i];
			two.ar[i] = debugData.ar[i];
		}
	}
}