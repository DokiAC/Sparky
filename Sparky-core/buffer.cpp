#include "buffer.h"

namespace sparky { namespace graphics {

	Buffer::Buffer(GLfloat* data, GLsizei count, GLuint componentCount)
		:
		m_ComponentCount(componentCount)
	{
		glGenBuffers(1, &m_BufferID);
		glBindBuffer(GL_ARRAY_BUFFER, m_BufferID);	//means this buffer is just an array of data
		glBufferData(GL_ARRAY_BUFFER, count * sizeof(GLfloat), data, GL_STATIC_DRAW);	//static drwa cause we dont wanna change the data
		glBindBuffer(GL_ARRAY_BUFFER, 0);	//0 -> unbind buffer
	}

	Buffer::~Buffer() {
		glDeleteBuffers(1, &m_BufferID);
	}

	void Buffer::bind() const {
		glBindBuffer(GL_ARRAY_BUFFER, m_BufferID);
	}

	void Buffer::unbind() const {
		glBindBuffer(GL_ARRAY_BUFFER, 0);
	}

	GLuint Buffer::getComponentCount() const {
		return m_ComponentCount;
	}

} }



























