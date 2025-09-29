#version 330 core

layout (location = 0) in vec4 position;
layout (location = 1) in vec4 color;


uniform mat4 pr_matrix;	//projection matrix
uniform mat4 vw_matrix = mat4(1.0);	//view matrix
uniform mat4 ml_matrix = mat4(1.0);	//model matrix
/*
out DATA {
	ve4 position;
	vec4 color;
} vs_out;	//vertex shader out
*/
out vec4 pos;
out vec4 colr;

void main() {
	gl_Position = pr_matrix * vw_matrix * ml_matrix * position;	//initially we just had position, pr_matrix * position was commented
	//vs_out.position = ml_matrix * position;
	//vs_out.color = color;
	pos = ml_matrix * position;
	colr = color;
}

























