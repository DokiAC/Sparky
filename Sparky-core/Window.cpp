#include "Window.h"

namespace sparky { namespace graphics {
	
	//we must do this for every static member
	bool Window::m_Keys[MAX_KEYS];
	bool Window::m_MouseButtons[MAX_BUTTONS];
	double Window::mx;
	double Window::my;
	Window* Window::INSTANCE;

	void WindowResize(GLFWwindow* window, int width, int hbeight);
	void key_callback(GLFWwindow* window, int key, int scancode, int action, int mods);
	void mouse_button_callback(GLFWwindow* window, int button, int action, int mods);
	void cursor_position_callback(GLFWwindow* window, double xpos, double ypos);

	Window::Window(const char* title, int width, int height) {
		m_Title = title;
		m_Width = width;
		m_Height = height;
		if (!Init()) {
			glfwTerminate();
		}
		INSTANCE = this;

		for (int i = 0; i < MAX_KEYS; i++) {
			m_Keys[i] = false;
		}

		for (int i = 0; i < MAX_BUTTONS; i++) {
			m_MouseButtons[i] = false;
		}
	}

	Window::~Window() {
		glfwTerminate();
	}

	bool Window::Init() {
		if (!glfwInit()) {
			std::cout << "Failed to initialize GLFW!" << std::endl;
			return false;
		}
		m_Window = glfwCreateWindow(m_Width, m_Height, m_Title, NULL, NULL);
		if (!m_Window) {
			glfwTerminate();
			std::cout << "Failed to create GLFW Window!" << std::endl;
			return false;
		}
		glfwMakeContextCurrent(m_Window);
		glfwSetWindowUserPointer(m_Window, this);	//switch this window user pointer from glfwwindow to this class object window
		glfwSetKeyCallback(m_Window, key_callback);
		glfwSetMouseButtonCallback(m_Window, mouse_button_callback);
		glfwSetCursorPosCallback(m_Window, cursor_position_callback);
		glfwSetWindowSizeCallback(m_Window, WindowResize);

		if (glewInit() != GLEW_OK) {
			std::cout << "Could not initialize GLEW." << std::endl;
			return false;
		}

		return true;
	}

	bool Window::IsKeyPressed(unsigned int keycode) {
		if (keycode >= MAX_KEYS) {
			//log smth when we have logging system
			return false;
		}
		return m_Keys[keycode];
	}

	bool Window::IsMouseButtonPressed(unsigned int button) {
		if (button >= MAX_BUTTONS) {
			return false;
		}
		return m_MouseButtons[button];
	}

	void Window::GetMousePosition(double& x, double& y) {
		x = mx;
		y = my;
	}

	void Window::Clear() const {
		glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
	}

	void Window::Update() {
		//when we draw elements, if we put GL_SHORT instead of GL_UNSIGNED_SHORT, it will not work,
		//but the code will show no errors, we must handle that mistake here

		GLenum error = glGetError();
		if (!GL_NO_ERROR) {
			std::cout << "OpenGL Error: " << error << std::endl;
		}
		
		glfwPollEvents();
		//glfwGetFramebufferSize(m_Window, &m_Width, &m_Height);	//we need for proper resizing
		//glViewport(0, 0, m_Width, m_Height);//resize everything drawn on the screen
		glfwSwapBuffers(m_Window);
	}

	bool Window::Closed() const {
		return glfwWindowShouldClose(m_Window) == 1;
	}

	int Window::GetWidth() const {
		return m_Width;
	}

	int Window::GetHeight() const {
		return m_Height;
	}

	void WindowResize(GLFWwindow* window, int width, int height) {
		glViewport(0, 0, width, height);//resize everything drawn on the screen
	}

	void key_callback(GLFWwindow* window, int key, int scancode, int action, int mods) {
		Window* win = (Window*)glfwGetWindowUserPointer(window);
		win->m_Keys[key] = (action != GLFW_RELEASE);	//registers one key press

	}

	void mouse_button_callback(GLFWwindow* window, int button, int action, int mods) {
		Window* win = (Window*)glfwGetWindowUserPointer(window);
		win->m_MouseButtons[button] = (action != GLFW_RELEASE);
	}

	void cursor_position_callback(GLFWwindow* window, double xpos, double ypos) {
		Window* win = (Window*)glfwGetWindowUserPointer(window);
		win->mx = xpos;
		win->my = ypos;
	}

} }//namespace end





























