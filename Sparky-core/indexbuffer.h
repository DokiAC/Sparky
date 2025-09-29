#pragma once

#include "glew.h"

//everything we will need to input openGL array into buffer

namespace sparky { namespace graphics {

		class IndexBuffer {
		private:
			GLuint m_BufferID;
			GLuint m_Count;
		public:
			IndexBuffer(GLushort* data, GLsizei count);
			~IndexBuffer();

			void bind() const;
			void unbind() const;

			GLuint getCount() const;
		};

} }

//vertices are like dots -> coordinates (locations), and indexis are combining vertices, so we wouldn't use some
//vertices that are overlapping

















