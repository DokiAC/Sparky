#pragma once

#include <string>
#include <fstream>

namespace sparky {
	
	class FileUtils {
	public:
		static std::string read_file(const char* filepath) {
			FILE* file = fopen(filepath, "rt");	//rt: r -> read only, t -> text file
			fseek(file, 0, SEEK_END);
			unsigned long length = ftell(file);
			char* data = new char[length + 1];	//length of character is 1B and +1 is for termination character, 
			//to tell this string is ending
			memset(data, 0, length + 1);
			fseek(file, 0, SEEK_SET);
			fread(data, 1, length, file);
			fclose(file);

			std::string result(data);
			delete[] data;
			return result;
		}
	};
}























