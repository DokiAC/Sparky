#include "indexbuffer.h"

namespace sparky { namespace graphics {

		IndexBuffer::IndexBuffer(GLushort* data, GLsizei count)
			:
			m_Count(count)
		{
			glGenBuffers(1, &m_BufferID);
			glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, m_BufferID);	//means this buffer is just an array of data
			glBufferData(GL_ELEMENT_ARRAY_BUFFER, count * sizeof(GLushort), data, GL_STATIC_DRAW);	//static drwa cause we dont wanna change the data
			glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, 0);	//0 -> unbind buffer
		}

		IndexBuffer::~IndexBuffer() {
			glDeleteBuffers(1, &m_BufferID);	//clear up memory
		}

		void IndexBuffer::bind() const {
			glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, m_BufferID);
		}

		void IndexBuffer::unbind() const {
			glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, 0);
		}

		GLuint IndexBuffer::getCount() const {
			return m_Count;
		}
	
}}//end namespace



























