#pragma once

#include "buffer.h"
/*#include "indexbuffer.h"
#include "vertexarray.h"
#include "maths.h"
#include "shader.h"

//this is just a sprite we are going to render
namespace sparky { namespace graphics {

	struct VertexData {
		maths::vec3 vertex;
		maths::vec4 color;
	};

	class Renderable2D {
	protected:
		maths::vec3 m_Position;
		maths::vec2 m_Size;
		maths::vec4 m_Color;

		VertexArray* m_VertexArray;
		IndexBuffer* m_IndexBuffer;
		Shader& m_Shader; //we will include this and it will manage things for us, that's why it's a reference
	public:
		Renderable2D(maths::vec3 position, maths::vec2 size, maths::vec4 color, Shader& shader);
		virtual ~Renderable2D();

		const VertexArray* getVAO() const;
		const IndexBuffer* getIBO() const;
		Shader& getShader() const;

		const maths::vec3& getPosition() const;
		const maths::vec2& getSize() const;
		const maths::vec4& getColor() const;
	};//end class
} }//end namespace

*/ //this is commented
















