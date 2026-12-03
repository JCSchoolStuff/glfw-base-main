#version 330 core

in vec3 pos;
in vec2 uv;
in vec3 normal;

out vec4 FragColor;

uniform sampler2D texture0;

void main()
{
   //FragColor = vec4((pos.x+1)/1.5, (pos.y+1)/2, (pos.z)/2, 1.0f);
   FragColor = texture(texture0, uv);
   if(FragColor.w <= 0.1)
      discard;
}