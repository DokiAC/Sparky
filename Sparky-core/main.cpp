
#include "Window.h"
#include "shader.h"
#include "maths.h"
#include "fileutils.h"

#include "buffer.h"
#include "indexbuffer.h"
#include "vertexarray.h"

//#include "renderer2d.h"	//commented
//#include "renderable2d.h"	//commneted
//#include "simple2drenderer.h"	//commented

int main() {
	/*
	glewExperimental = GL_TRUE;

	if (glewInit() != GLEW_OK) {
		std::cout << "ERROR NOOB" << std::endl;
	}
	else {
		std::cout << " OMG I can code OMG" << std::endl;
	}
	*/
	using namespace sparky;
	using namespace graphics;
	using namespace maths;

	//reading file test
	/*
	std::string file = read_file("main.cpp");
	std::cout << file << std::endl;
	system("PAUSE");
	return 0;
	*/

	Window window = Window("Sparky!", 960, 540);
	glClearColor(0.2f, 0.3f, 0.8f, 1.0f);	//black
	//glClearColor(1.0f, 1.0f, 1.0f, 1.0f);	//white

	std::cout << glGetString(GL_VERSION) << std::endl;

	/*GLuint vao;
	glGenVertexArrays(1, &vao);
	glBindVertexArray(vao);
	*/

	//drawing using shader
	/*GLfloat vertices[] = {
		-0.5f, -0.5f, 0.0f,
		-0.5f,  0.5f, 0.0f,
		 0.5f,  0.5f, 0.0f,
		 0.5f,  0.5f, 0.0f,
		 0.5f, -0.5f, 0.0f,
		-0.5f, -0.5f, 0.0f
	};*/

	/*GLfloat vertices[] = {
		0, 0, 0,
		15, 0, 0,
		0, 8, 0
	};*/

	/*GLfloat vertices[] = {
		4,  3, 0,
		12, 3, 0,
		4,  6, 0,
		4,  6, 0,
		12, 6, 0,
		12, 3, 0
	};*/

#if 0
	GLfloat vertices[] = {
		0, 0, 0,
		8, 0, 0,
		0, 3, 0,
		0, 3, 0,
		8, 3, 0,
		8, 0, 0
	};

	//generating openGL buffer, which is an array full of data
	GLuint vbo;
	glGenBuffers(1, &vbo);
	glBindBuffer(GL_ARRAY_BUFFER, vbo);
	glBufferData(GL_ARRAY_BUFFER, sizeof(vertices), vertices, GL_STATIC_DRAW);	//filling array with data which are vertices
	//and they are to be drawn on screen
	//this data is now in OpenGL but it needs to be transmitted to shader so it knows what to do with it
	glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, 0, 0);	//3 -> case there are 3 components in our vertices we set in code above
	glEnableVertexAttribArray(0);
#else
	//we will use these vertices as indices and we will draw them clockwise
	GLfloat vertices[] = {
		0, 0, 0,
		0, 3, 0,
		8, 3, 0,
		8, 0, 0
	};
	GLushort indices[] = {
		0, 1, 2,
		2, 3, 0
	};
	
	//pink
	GLfloat colorsA[] = {
		1, 0, 1, 1,
		1, 0, 1, 1,
		1, 0, 1, 1,
		1, 0, 1, 1
	};
	
	//clear color
	GLfloat colorsB[] = {
		0.2f, 0.3f, 0.8f, 1,
		0.2f, 0.3f, 0.8f, 1,
		0.2f, 0.3f, 0.8f, 1,
		0.2f, 0.3f, 0.8f, 1
	};
	//////////////////////////////////////////////////////////
	
	//VertexArray vao; //vao = vertex array object
	//Buffer* vbo = new Buffer(vertices, 4 * 3, 3);	//vbo = vertex buffer object
	//IndexBuffer ibo(indices, 6); //ibo= index buffer object

	//vao.addBuffers(vbo, 0);
	

	VertexArray sprite1, sprite2;
	IndexBuffer ibo(indices, 6);
	
	sprite1.addBuffers(new Buffer(vertices, 4 * 3, 3), 0);
	sprite1.addBuffers(new Buffer(colorsA, 4 * 4, 4), 1);
	
	sprite2.addBuffers(new Buffer(vertices, 4 * 3, 3), 0);
	sprite2.addBuffers(new Buffer(colorsB, 4 * 4, 4), 1);

#endif // 0

	mat4 ortho = mat4::orthographic(0.0f, 16.0f, 0.0f, 9.0f, -1.0f, 1.0f);

	//Shader shader("src/basic.vert", "src/basic.frag");
	Shader shader("basic.vert", "basic.frag");
	shader.enable();
	shader.setUniformMat4("pr_matrix", ortho);
	shader.setUniformMat4("ml_matrix", mat4::translation(vec3(4, 3, 0)));
	//shader.setUniformMat4("ml_matrix", mat4::rotation(45.0f, vec3(0, 0, 1)));

	//Renderable2D sprite(maths::vec3(5, 5, 0), maths::vec2(4, 4), maths::vec4(1, 0, 1, 1), shader);	//commented
	//Renderable2D sprite3(maths::vec3(7, 1, 0), maths::vec2(2, 3), maths::vec4(0.2f, 0, 1, 1), shader);	//commented
	//Simple2DRenderer renderer;	//commented

	shader.setUniform2f("light_pos", vec2(4.0f, 1.5f));
	//shader.setUniform4f("colour", vec4(0.2f, 0.3f, 0.8f, 1.0f));	//same blue as background
	shader.setUniform4f("colour", vec4(1.0, 0.0, 1.0, 1.0));		//pink

	vec2 vector(1.0f, 2.0f);
	vector.add(vec2(5, 2)).add(vec2(1, 1));
	vec2 a(1.0f, 1.0f);
	vec2 b(2.0f, 2.0f);
	vec2 c = a + b;
	std::cout << c << std::endl;
	
	vec3 a3(1.0f, 1.0f, 1.0f);
	vec3 b3(2.0f, 2.0f, 2.0f);
	vec3 c3 = a3 + b3;
	std::cout << "VEC3 calculation -> " << c3 << std::endl;
	
	vec4 a4(1.0f, 1.0f, 1.0f, 1.0f);
	vec4 b4(2.0f, 2.0f, 2.0f, 2.0f);
	vec4 c4 = a4 + b4;
	std::cout << "VEC4 calculation -> " << c4 << std::endl;
	
	a += b;	//we used a reference for A, so B is already added to A when we calculated C
			//B is added to A a second time here, so we get result A(5, 5)!!!
	
	mat4 position = mat4::translation(vec3(2, 3, 4));
	position *= mat4::identity();
	
	vec4 column = position.columns[3];
	std::cout << "Print this column ->" << column << std::endl;

	while (!window.Closed()) {
		//std::cout << window.GetWidth() << ", " << window.GetHeight() << std::endl;
		window.Clear();
		std::cout << "I AM NOT BUGGED!" << std::endl;
		std::cout << vector << std::endl;
		std::cout << "New A: " << a << std::endl;
		std::cout << "vec2: " << vector.x << ", " << vector.y << std::endl;
		std::cout << "Waiting for input..." << std::endl;
		if (window.IsKeyPressed(GLFW_KEY_A)) {
			std::cout << "A PRESSED" << std::endl;
		}
		if (window.IsMouseButtonPressed(GLFW_MOUSE_BUTTON_LEFT)) {
			std::cout << "Auto attack pressed" << std::endl;
		}
		double x, y;
		window.GetMousePosition(x, y);
		Window::GetMousePosition(x, y);	//cause these methods are static, we dont need an instance of window to call them
		std::cout << x << ", " << y << std::endl;
		//glBegin(GL_TRIANGLES);
//set to 1 to draw rect or triangle
#if 0
		glBegin(GL_QUADS);
		glVertex2f(-0.5f, -0.5f);
		glVertex2f(-0.5f,  0.5f);
		glVertex2f( 0.5f,  0.5f);
		glVertex2f( 0.5f, -0.5f);
		glEnd();
#endif
		shader.setUniform2f("light_pos", vec2((float)(x * 16.0f / 960.0f), (float)(9.0f - y * 9.0f / 540.0f)));
		//glDrawArrays(GL_ARRAY_BUFFER, 0, 6);
		//renderer.submit(&sprite);	    //commented
		//renderer.submit(&sprite3);	//commented
		//renderer.flush();	//commented
#if 0
		glDrawArrays(GL_TRIANGLES, 0, 6);	//6 is number of vertices -> vec4 columns in matrix
		//glDrawArrays(GL_TRIANGLES, 0, 3);
#else
		
		//vao.bind();
		//ibo.bind();
		//shader.setUniformMat4("ml_matrix", mat4::translation(vec3(4, 3, 0)));
		//glDrawElements(GL_TRIANGLES, ibo.getCount(), GL_UNSIGNED_SHORT, 0);
		//shader.setUniformMat4("ml_matrix", mat4::translation(vec3(0, 0, 0)));
		//glDrawElements(GL_TRIANGLES, ibo.getCount(), GL_UNSIGNED_SHORT, 0);
		//ibo.unbind();
		//vao.unbind();
		
		///////////////////////////////////////////////////////////////////////////////
		sprite1.bind();
		ibo.bind();
		shader.setUniformMat4("ml_matrix", mat4::translation(vec3(4, 3, 0)));
		glDrawElements(GL_TRIANGLES, ibo.getCount(), GL_UNSIGNED_SHORT, 0);
		ibo.unbind();
		sprite1.unbind();
		
		sprite2.bind();
		ibo.bind();
		shader.setUniformMat4("ml_matrix", mat4::translation(vec3(0, 0, 0)));
		glDrawElements(GL_TRIANGLES, ibo.getCount(), GL_UNSIGNED_SHORT, 0);
		ibo.unbind();
		sprite1.unbind();

#endif
		window.Update();
	}

	//system("PAUSE");
	return 0;
}





























