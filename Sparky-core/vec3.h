#pragma once

#include <iostream>

namespace sparky {
	namespace maths {

		struct vec3 {
			float x, y, z;

			vec3();
			vec3(const float& x, const float& y, const float& z);

			vec3& add(const vec3& other);
			vec3& substract(const vec3& other);
			vec3& multiply(const vec3& other);
			vec3& divide(const vec3& other);

			friend vec3& operator+(vec3& left, const vec3& right);
			friend vec3& operator-(vec3& left, const vec3& right);
			friend vec3& operator*(vec3& left, const vec3& right);
			friend vec3& operator/(vec3& left, const vec3& right);

			bool operator==(const vec3& other);
			bool operator!=(const vec3& other);

			vec3& operator+=(const vec3& other);
			vec3& operator-=(const vec3& other);
			vec3& operator*=(const vec3& other);
			vec3& operator/=(const vec3& other);

			//this is toString from Java: not working correctly must be fixed
			friend std::ostream& operator<<(std::ostream& stream, const vec3& vector) {
				stream << "vec3: (" << vector.x << ", " << vector.y << ", " << vector.z << ")";
				return stream;
			}
		};

	}
}



































