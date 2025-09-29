#pragma once

#include <iostream>

namespace sparky { namespace maths {

	struct vec2 {
		float x, y;

		vec2();
		vec2(const float& x, const float& y);

		vec2& add(const vec2& other);
		vec2& substract(const vec2& other);
		vec2& multiply(const vec2& other);
		vec2& divide(const vec2& other);

		friend vec2& operator+(vec2& left, const vec2& right);
		//friend vec2& operator+(vec2 left, const vec2& right);
		/*we should take the left without reference so the copy would be made when calculating result, 
		if it stays by reference it will modify the variable that we pass as left by reference, while
		calculating result
		*/
		/*results also must not return reference cause we will use these functions to work with local 
		* variables within this class, so this works fine but we should also return regular result and 
		* not reference
		*/
		friend vec2& operator-(vec2& left, const vec2& right);
		friend vec2& operator*(vec2& left, const vec2& right);
		friend vec2& operator/(vec2& left, const vec2& right);

		bool operator==(const vec2& other);
		bool operator!=(const vec2& other);

		vec2& operator+=(const vec2& other);
		vec2& operator-=(const vec2& other);
		vec2& operator*=(const vec2& other);
		vec2& operator/=(const vec2& other);

		//this is toString from Java: not working correctly must be fixed
		friend std::ostream& operator<<(std::ostream& stream, const vec2& vector) {
			stream << "OSTREAM FORMAT FUNCTION -> vec2: (" << vector.x << ", " << vector.y << ")";
			return stream;
		}
	};

} }
























