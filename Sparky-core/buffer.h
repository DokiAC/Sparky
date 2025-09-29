#pragma once

#include "glew.h"

//everything we will need to input openGL array into buffer

namespace sparky { namespace graphics {

	class Buffer {
	private:
		GLuint m_BufferID;
		GLuint m_ComponentCount;
	public:
		Buffer(GLfloat* data, GLsizei count, GLuint componentCount);
		~Buffer();

		void bind() const;
		void unbind() const;

		GLuint getComponentCount() const;
	};

} }



















