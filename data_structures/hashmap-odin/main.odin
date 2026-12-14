package main

import "core:fmt"

Entry :: struct{
	next_node : ^Node,
	name : string,
	height : u8,
	age : u8
}

Node :: struct{
	entry_node : ^Entry,
	hash_value : u8
}

main :: proc(){
	hashmap := Init_Array()
	Create_Entry(&hashmap, "Darwin", 181, 20)
	Create_Entry(&hashmap, "Darwin", 181, 20)
	Create_Entry(&hashmap, "John", 175, 19)
	Create_Entry(&hashmap, "Duncan", 187, 21)
	Retrieve_Entry(&hashmap, "Darwin");
}

Init_Array :: proc()->[255]^Node{
	new_array : [255]^Node
	return new_array
}

Init_Node :: proc()->^Node{
	new_node := new(Node)
	return new_node
}

Hash_Function :: proc(name : string)->u8{
	hash_val : u32
	string_slice := transmute([]u8)name
	for i := 0; i < len(name); i+= 1{
		hash_val += cast(u32)name[i]
	}
	for i:= 0; i < len(name) - 1; i += 2{
		hash_val += cast(u32)name[i]
	}
	return cast(u8)hash_val
}

Create_Entry :: proc(hashmap : ^[255]^Node, new_name : string, new_height : u8, new_age : u8){
	hash_value := Hash_Function(new_name)
	if(hashmap[cast(int)hash_value] == nil){
			new_node := new(Node)
			new_entry := new(Entry)
			new_node.hash_value = hash_value
			new_entry.name = new_name
			new_entry.height = new_height
			new_entry.age = new_age
			new_node.entry_node = new_entry
			hashmap[cast(int)hash_value] = new_node
	}
	for i := 0; i < len(hashmap); i+= 1{
		if(i == cast(int)hash_value){
			temp_node := hashmap[i]
			if(temp_node != nil){
				for temp_node.entry_node.next_node != nil{
					temp_node = temp_node.entry_node.next_node
				}
				new_node := new(Node)
				new_entry := new(Entry)
				new_node.hash_value = hash_value
				new_entry.name = new_name
				new_entry.height = new_height
				new_entry.age = new_age
				new_node.entry_node = new_entry
				temp_node.entry_node.next_node = new_node
				return
			}
			new_node := new(Node)
			new_entry := new(Entry)
			new_node.hash_value = hash_value
			new_entry.name = new_name
			new_entry.height = new_height
			new_entry.age = new_age
			new_node.entry_node = new_entry
			hashmap[i] = new_node
			break;
		}
	}	
}

Print_Map :: proc(hashmap : ^[255]^Node){
	for i := 0; i < len(hashmap); i += 1{
		if(hashmap[i].entry_node != nil){
			delim : string : ","
			fmt.print(hashmap[i].hash_value, delim)
			fmt.print(hashmap[i].entry_node.name, delim)
			fmt.print(hashmap[i].entry_node.height, delim)
			fmt.println(hashmap[i].entry_node.age)
		}
	}
}

Retrieve_Entry :: proc(hashmap : ^[255]^Node, search_string : string){
	search_hash := Hash_Function(search_string)
	for i := 0; i < len(hashmap); i+= 1{
		if i == cast(int)search_hash{
			delim : string : ","
			fmt.print(hashmap[i].hash_value, delim)
			fmt.print(hashmap[i].entry_node.name, delim)
			fmt.print(hashmap[i].entry_node.height, delim)
			fmt.println(hashmap[i].entry_node.age)
		}
	}
}
