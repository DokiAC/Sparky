#pragma once

#include <vector>
#include "glew.h"
#include "buffer.h"

namespace sparky { namespace graphics {

	class VertexArray {
	private:
		GLuint m_ArrayID;
		std::vector<Buffer*> m_Buffers;
	public:
		VertexArray();
		~VertexArray();

		void addBuffers(Buffer* buffer, GLuint index);
		void bind() const;
		void unbind() const;
	};

} }//end namespace



























