#include "vertexarray.h"

namespace sparky { namespace graphics {

	VertexArray::VertexArray() {
		glGenVertexArrays(1, &m_ArrayID);	//gen 1 array, starting m_ArrayID
	}

	VertexArray::~VertexArray() {
		for (int i = 0; i < m_Buffers.size(); i++) {
			delete m_Buffers[i];
		}
		glDeleteVertexArrays(1, &m_ArrayID);
	}

	//this code works for one sprite
	void VertexArray::addBuffers(Buffer* buffer, GLuint index) {	//index at which we add buffer, basically shader index
		//this index needs to be connected to location in basic.frag (shader location)
		bind();
		buffer->bind();

		glEnableVertexAttribArray(index);
		glVertexAttribPointer(index, buffer->getComponentCount(), GL_FLOAT, GL_FALSE, 0, 0);	//index refers to location in shader, componentCount is size

		buffer->unbind();
		unbind();
	}

	void VertexArray::bind() const {
		glBindVertexArray(m_ArrayID);
	}

	void VertexArray::unbind() const {
		glBindVertexArray(0);
	}

} }






















