#pragma once

#include "libs.h"

namespace sparky {namespace graphics {

#define MAX_KEYS 1024
#define MAX_BUTTONS 32

	class Window {
	public:
		static Window* INSTANCE;
	private:
		friend struct GLFWwindow;	//friend class/struct can access our private members/variables
		const char* m_Title;	//m is for private member
		int m_Width, m_Height;
		GLFWwindow* m_Window;

		static bool m_Keys[MAX_KEYS];
		static bool m_MouseButtons[MAX_BUTTONS];
		static double mx, my;	//mouse x and y
	public:
		Window(const char* title, int width, int height);
		~Window();
		void Update();
		void Clear() const;
		bool Closed() const;
		int GetWidth() const;
		int GetHeight() const;

		static bool IsKeyPressed(unsigned int keycode);	//when a function is static we dont make it const
		static bool IsMouseButtonPressed(unsigned int button);
		static void GetMousePosition(double& x, double& y);
	private:
		bool Init();
		friend /*static*/ void key_callback(GLFWwindow* window, int key, int scancode, int action, int mods);
		friend /*static*/ void mouse_button_callback(GLFWwindow* window, int button, int action, int mods);
		friend /*static*/ void cursor_position_callback(GLFWwindow* window, double xpos, double ypos);
	};

}}

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////





















