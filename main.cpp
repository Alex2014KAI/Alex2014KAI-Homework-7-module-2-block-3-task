#include <iostream>
#include <thread>
#include "Data.h"
#include <chrono>

using namespace std;
int main()
{
	DATA::Data data1(5, 10);
	DATA::Data data2(5, 20);

	std::cout << "Initial Data" << std::endl;
	std::cout << "Data 1 : " << std::endl;
	data1.printData();
	std::cout << std::endl;
	std::cout << "Data 2 : " << std::endl;
	data2.printData();
	std::cout << std::endl;

	std::thread t1(DATA::swap1, std::ref(data1), std::ref(data2));
	t1.join();
	std::cout << "***********unique_lock**************" << std::endl;
	std::cout << "Data 1 : " << std::endl;
	data1.printData();
	std::cout << std::endl;
	std::cout << "Data 2 : " << std::endl;
	data2.printData();
	std::cout << std::endl;
	std::cout << std::endl;
//************************************************************************

	data1.resetData();
	data2.resetData();

	std::cout << "Initial Data" << std::endl;
	std::cout << "Data 1 : " << std::endl;
	data1.printData();
	std::cout << std::endl;
	std::cout << "Data 2 : " << std::endl;
	data2.printData();
	std::cout << std::endl;

	std::thread t2(DATA::swap2, std::ref(data1), std::ref(data2)); // question 3
	t2.join();
	std::cout << "***********lock_quard**************" << std::endl;
	std::cout << "Data 1 : " << std::endl;
	data1.printData();
	std::cout << std::endl;
	std::cout << "Data 2 : " << std::endl;
	data2.printData();
	std::cout << std::endl;
	std::cout << std::endl;
	//************************************************************************

	data1.resetData();
	data2.resetData();

	std::cout << "Initial Data" << std::endl;
	std::cout << "Data 1 : " << std::endl;
	data1.printData();
	std::cout << std::endl;
	std::cout << "Data 2 : " << std::endl;
	data2.printData();
	std::cout << std::endl;

	std::thread t3(DATA::swap3, std::ref(data1), std::ref(data2));
	t3.join();
	std::cout << "***********scoped_lock**************" << std::endl;
	std::cout << "Data 1 : " << std::endl;
	data1.printData();
	std::cout << std::endl;
	std::cout << "Data 2 : " << std::endl;
	data2.printData();
	std::cout << std::endl;
	std::cout << std::endl;
	//************************************************************************


}