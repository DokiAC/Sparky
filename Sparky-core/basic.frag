#version 330 core

layout (location = 0) out vec4 color;

uniform vec4 colour;
uniform vec2 light_pos;
/*
in DATA {
	vec4 position;
	vec4 color;
} fs_in;	//fragment shader in
*/
in vec4 pos;
in vec4 colr;

void main() {
	float intensity = 1.0 / length(pos.xy - light_pos);
	//color = vec4(1.0, 0.0, 1.0, 1.0);	//this is pink color
	//color = colour;
	//color = colour * intensity;
	//color = fs_in.color * intensity;
	color = colr * intensity;
}


























