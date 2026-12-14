package main

import "core:fmt"

main :: proc(){
	unsorted_arr : [6]int = {5, 4, 2, 6, 1, 3}
	Sel_Sort(&unsorted_arr)
	fmt.println(unsorted_arr)
}

Sel_Sort :: proc(unsorted_arr : ^[6]int){
	temp := 0;
	for i := 0; i < len(unsorted_arr); i+= 1{
		min := i
		for j := i + 1; j < len(unsorted_arr); j += 1{
			if(unsorted_arr[j] < unsorted_arr[min]){
				min = j
			}
		}
		if(min != i){
			temp = unsorted_arr[i]
			unsorted_arr[i] = unsorted_arr[min]
			unsorted_arr[min] = temp
		}
	}
}
