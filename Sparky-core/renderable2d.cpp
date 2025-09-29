/*#include "renderable2d.h"

namespace sparky { namespace graphics {

	Renderable2D::Renderable2D(maths::vec3 position, maths::vec2 size, maths::vec4 color, Shader& shader) 
		:
		m_Position(position),
		m_Size(size),
		m_Color(color),
		m_Shader(shader)
	{
		m_VertexArray = new VertexArray();

		GLfloat vertices[] = {
			0, 0, 0,
			0, size.y, 0,
			size.x, size.y, 0,
			size.x, 0, 0
		};

		GLfloat colors[] = {
			color.x, color.y, color.z, color.w,
			color.x, color.y, color.z, color.w,
			color.x, color.y, color.z, color.w,
			color.x, color.y, color.z, color.w
		};

		m_VertexArray->addBuffers(new Buffer(vertices, 4 * 3, 3), 0);
		m_VertexArray->addBuffers(new Buffer(vertices, 4 * 4, 4), 1);

		GLushort indices[] = {0, 1, 2, 2, 3, 0};
		m_IndexBuffer = new IndexBuffer(indices, 6);
	}

	Renderable2D::~Renderable2D() {
		delete m_VertexArray;
		delete m_IndexBuffer;
	}

	const VertexArray* Renderable2D::getVAO() const {
		return m_VertexArray;
	}

	const IndexBuffer* Renderable2D::getIBO() const {
		return m_IndexBuffer;
	}

	Shader& Renderable2D::getShader() const {
		return m_Shader;
	}

	const maths::vec3& Renderable2D::getPosition() const {
		return m_Position;
	}

	const maths::vec2& Renderable2D::getSize() const {
		return m_Size;
	}

	const maths::vec4& Renderable2D::getColor() const {
		return m_Color;
	}

} }//end namespace
*/	//commented















