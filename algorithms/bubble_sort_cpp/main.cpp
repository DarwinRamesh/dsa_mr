#include <array>
#include <iostream>

auto b_sort(std::array<int, 7>& arr)->std::array<int, 7>;

auto main()->int{
	std::array<int, 7> arr = {9, 5, 2, 7, 3, 2, 7};
	std::array<int, 7> sorted_arr = b_sort(arr);
	
	for(int i = 0; i < 7; i++){
		std::cout << sorted_arr[i]; 
	}

	return 0;
}

auto b_sort(std::array<int, 7>& arr)->std::array<int, 7>{
	int temp = 0;
	for(int i = 0; i < arr.size() - 1; i++){
		for(int j = 0; j < arr.size() - i - 1; j++){
			if(arr[j] > arr[j + 1]){
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
	return arr;
}



