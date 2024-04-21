#include <iostream>
#include <vector>
#include <deque>
#include <list>
#include <tuple>
#include "cluster.hpp"

int main()
{
	dt0::cluster<bool, float, std::vector<int>> clusterf_ck(std::vector<bool>{1, 0, 0, 1, 0, 1, 1, 0, 1, 0, 1 ,0, 0, 1, 1, 1}, 
										   std::deque<float>{0.5, 0.4, 0.1, 0.6, -0.2, -0.8, -0.9, -0.12, -0.87},
										   dt0::cluster_unit<std::vector<int>>({ std::vector<int>{10, 20, 30, 40, 50}, 
									                                                 std::vector<int>{-60, -50, -40, -30, -20} }));

	std::cout << std::boolalpha;

	for (auto it = clusterf_ck.begin<bool>(); it != clusterf_ck.end<bool>(); ++it)
	{
		std::cout << *it << ' ';
	}

	std::cout << "\n\n";

	for (auto it = clusterf_ck.begin<float>(); it != clusterf_ck.end<float>(); ++it)
	{
		std::cout << *it << ' ';
	}

	std::cout << "\n\nThis one is scary:\n";

	for (auto it = clusterf_ck.begin<std::vector<int>>(); it != clusterf_ck.end<std::vector<int>>(); ++it)
	{
		for (auto jit = it->begin(); jit != it->end(); ++jit)
		{
			std::cout << *jit << ' ';
		}

		std::cout << '\n';
	}

	std::cout << "Scary ends here...\n\n-------------------------------------------\n\n";


	dt0::cluster<int, double> first(dt0::cluster_unit<int>{2, 4, 6, 8, 10, 12, 14, 15, 16}, 
									dt0::cluster_unit<double>{1.1, 2.2, 3.3, 5.5, 6.6, 7.7, 8.8, 9.9});

	dt0::cluster_unit<int> second{ 1, 3, 5, 7, 9, 11, 13, 15, 17 };

	dt0::cluster_unit<double> third{ 1.1234, 2.2468, 3.3145, 4.46 };

	first.absorb_front<int>(second);
	first.absorb_back<double>(third);

	for (auto iterator = first.begin<int>(); iterator != first.end<int>(); ++iterator)
	{
		std::cout << *iterator << ' ';
	}

	std::cout << "\n\n";

	for (auto iterator = first.begin<double>(); iterator != first.end<double>(); ++iterator)
	{
		std::cout << *iterator << ' ';
	}

	std::cout << "\n\n";

	dt0::cluster<std::string, int, double> a;

	a.prepend_range<int>(dt0::cluster_unit<int>{1, 3, 5, 7, 9, 11, 13, 15, 17, 19});
	a.append_range<int>(dt0::cluster_unit<int>{2, 4, 6, 8, 10, 12, 14, 16, 18, 20});

	a.insert<int>(a.find<int>(12), a.find<int>(14), 13);

	a.prepend_range<double>({ 3.14159, 2.71828, 1.41, 1.61, 2.5, 8.12341234 });
	a.append_range<double>(std::vector<double>{ 1.2, 3.4, 5.6, 7.8, 9.1, 2.5, 5.5, 6.5 });

	a.insert<double>(a.find<double>(1.41), a.find<double>(1.61), 3.33);

	a.prepend_range<std::string>(std::deque<std::string>{"word", "dword", "register", "time", "space"});
	a.append_range<std::string>(dt0::cluster_unit<std::string>{"cosmos", "jupiter", "saturn", "neptune", "uranus", "earth"});

	a.insert<std::string>(a.find<std::string>("jupiter"), a.find<std::string>("saturn"), "mars");

	a.erase<std::string>(a.find<std::string>("cosmos"));

	a.emplace<std::string>(a.find<std::string>("space"), a.find<std::string>("jupiter"), "nebula");

	std::cout << "before calls to shrink_to_fit(): \n";
	std::cout << "capacities: (string)" << a.capacity<std::string>() << ", (int)" << a.capacity<int>() << ", (double)" << a.capacity<double>() << '\n';
	std::cout << "sizes: (string)" << a.size<std::string>() << ", (int)" << a.size<int>() << ", (double)" << a.size<double>() << '\n';

	a.shrink_to_fit<std::string>();
	a.shrink_to_fit<int>();
	a.shrink_to_fit<double>();

	std::cout << "\nafter calls to shrink_to_fit(): \n";
	std::cout << "capacities: (string)" << a.capacity<std::string>() << ", (int)" << a.capacity<int>() << ", (double)" << a.capacity<double>() << '\n';
	std::cout << "sizes: (string)" << a.size<std::string>() << ", (int)" << a.size<int>() << ", (double)" << a.size<double>() << "\n\n";

	for (auto it = a.begin<std::string>(); it != a.end<std::string>(); ++it)
	{
		std::cout << *it << ' ';
	}

	std::cout << "\n\n";

	for (auto it = a.begin<int>(); it != a.end<int>(); ++it)
	{
		std::cout << *it << ' ';
	}

	std::cout << "\n\n";

	for (auto it = a.begin<double>(); it != a.end<double>(); ++it)
	{
		std::cout << *it << ' ';
	}

	std::cout << "\n\n";

	return 0;
}
