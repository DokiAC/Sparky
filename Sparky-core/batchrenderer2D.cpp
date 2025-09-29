/*#include "batchrenderer2D.h"

namespace sparky { namespace graphics {

	BatchRenderer2D::BatchRenderer2D() {
		Init();
	}

	BatchRenderer2D::~BatchRenderer2D() {
		delete m_IBO;
		glDeleteBuffers(1, &m_VBO);
	}

	void BatchRenderer2D::Init() {
		glGenVertexArrays(1, &m_VAO);
		glGenBuffers(1, &m_VBO);
		glBindVertexArray(m_VAO);
		
		glBindBuffer(GL_ARRAY_BUFFER, m_VBO);
		glBufferData(GL_ARRAY_BUFFER, RENDERER_BUFFER_SIZE, NULL, GL_DYNAMIC_DRAW);
		glEnableVertexAttribArray(SHADER_VERTEX_INDEX);
		glEnableVertexAttribArray(SHADER_COLOR_INDEX);
		glVertexAttribPointer(SHADER_VERTEX_INDEX, 3, GL_FLOAT, GL_FALSE, RENDERER_VERTEX_SIZE, (const GLvoid*) 0);	//0 is vertex index, 
		//3 is number of components, second 0 is to show the starting position to reach vertex, if we wanted color it would be 12
		//because renderable has vertex vec3 (3 times 4 Bytes) at address 0 and then color vec4 (4 times 4 Bytes)
		//so color would be at 12
		//acording to function definiton it wants a pointer for that last 0
		//instead of first 0 thats for vertex index we used SHADER_VERTEX_INDEX
		glVertexAttribPointer(SHADER_COLOR_INDEX, 4, GL_FLOAT, GL_FALSE, RENDERER_VERTEX_SIZE, (const GLvoid*)(3 * GL_FLOAT));
		glBindBuffer(GL_ARRAY_BUFFER, 0);
	}

} }//end namespace
*/ //commented

























