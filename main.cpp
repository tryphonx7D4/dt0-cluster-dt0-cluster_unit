#include <iostream>
#include <vector>
#include <deque>
#include "cluster.hpp"

int main()
{
	dt0::cluster<std::string, int, double> A;

	A.prepend_range<int>(dt0::cluster_unit<int>{1, 3, 5, 7, 9, 11, 13, 15, 17, 19});
	A.append_range<int>(dt0::cluster_unit<int>{2, 4, 6, 8, 10, 12, 14, 16, 18, 20});

	A.insert<int>(A.find<int>(12), A.find<int>(14), 13);

	A.prepend_range<double>({ 3.14159, 2.71828, 1.41, 1.61, 2.5, 8.12341234});
	A.append_range<double>(std::vector<double>{ 1.2, 3.4, 5.6, 7.8, 9.1, 2.5, 5.5, 6.5 });

	A.insert<double>(A.find<double>(1.41), A.find<double>(1.61), 3.33);

	A.prepend_range<std::string>(std::deque<std::string>{"word", "dword", "register", "time", "space"});
	A.append_range<std::string>(dt0::cluster_unit<std::string>{"cosmos", "jupiter", "saturn", "neptune", "uranus", "earth"});

	A.insert<std::string>(A.find<std::string>("jupiter"), A.find<std::string>("saturn"), "mars");

	A.erase<std::string>(A.find<std::string>("cosmos"));

	A.emplace<std::string>(A.find<std::string>("space"), A.find<std::string>("jupiter"), "nebula");

	std::cout << "Before calls to shrink_to_fit(): \n";
	std::cout << "Capacities: (string)" << A.capacity<std::string>() << ", (int)" << A.capacity<int>() << ", (double)" << A.capacity<double>() << '\n';
	std::cout << "Sizes: (string)" << A.size<std::string>() << ", (int)" << A.size<int>() << ", (double)" << A.size<double>() << '\n';

	A.shrink_to_fit<std::string>();
	A.shrink_to_fit<int>();
	A.shrink_to_fit<double>();

	std::cout << "\nAfter calls to shrink_to_fit(): \n";
	std::cout << "Capacities: (string)" << A.capacity<std::string>() << ", (int)" << A.capacity<int>() << ", (double)" << A.capacity<double>() << '\n';
	std::cout << "Sizes: (string)" << A.size<std::string>() << ", (int)" << A.size<int>() << ", (double)" << A.size<double>() << "\n\n";

	for (auto it = A.begin<std::string>(); it != A.end<std::string>(); ++it)
	{
		std::cout << *it << ' ';
	}

	std::cout << "\n\n";

	for (auto it = A.begin<int>(); it != A.end<int>(); ++it)
	{
		std::cout << *it << ' ';
	}

	std::cout << "\n\n";

	for (auto it = A.begin<double>(); it != A.end<double>(); ++it)
	{
		std::cout << *it << ' ';
	}

	std::cout << "\n\n";

	return 0;
}
