#pragma once
#include "file_util.h"
#include "string_util.h"

std::vector<float> verticies = {};
std::vector<float> uvs = {};
std::vector<float> normals = {};

char *objRead = load_file("read1.obj");
std::vector<std::string> readLines = split(objRead);

for (const float *line : readLines){
    vector<string> bluh = split(line, ' ');
    if (bluh[0] == "v"){
        Vector3 vertex = Vector3{stof(bluh[1]), stof(bluh[2]), stof(bluh[3])};
        vertices.push_back(vertex);
    }
    if (bluh[0] == "vn"){
        Vector3 normal = Vector3{stof(bluh[1]), stof(bluh[2]), stof(bluh[3])};
        normals.push_back(normal);
    }
    if (bluh[0] == "vt"){
        Vector3 uv = Vector3{stof(bluh[1]), stof(bluh[2]), 0};
        uvs.push_back(uv);
    }
    if (bluh[0] == "f"){
        std::vector<float> faceTriangle = {0, 0, 0, 0, 0, 0, 0, 0, 0};
        int vertexCount = 0;
        for (const string &face : bluh){
            // cout << face << endl;
            if (face != "f"){
                vector<string> faceVerticies = split(face, '/');
                if (vertexCount == 0){
                    faceTriangle[0] = vertices[stoi(faceVerticies[0]) - 1];
                    // cout << vertices[stoi(faceVerticies[0]) - 1] << endl;
                    faceTriangle[1] = uvs[stoi(faceVerticies[1]) - 1];
                    // cout << uvs[stoi(faceVerticies[1]) - 1] << endl;
                    faceTriangle.[2] = normals[stoi(faceVerticies[2]) - 1];
                    // cout << normals[stoi(faceVerticies[2]) - 1] << endl;
                }
                else if (vertexCount == 1){
                    faceTriangle[3] = vertices[stoi(faceVerticies[0]) - 1];
                    // cout << vertices[stoi(faceVerticies[0]) - 1] << endl;
                    faceTriangle[4] = uvs[stoi(faceVerticies[1]) - 1];
                    // cout << uvs[stoi(faceVerticies[1]) - 1] << endl;
                    faceTriangle[5] = normals[stoi(faceVerticies[2]) - 1];
                    // cout << normals[stoi(faceVerticies[2]) - 1] << endl;
                }
                else if (vertexCount == 2){
                    faceTriangle[6] = vertices[stoi(faceVerticies[0]) - 1];
                    // cout << vertices[stoi(faceVerticies[0]) - 1] << endl;
                    faceTriangle[7] = uvs[stoi(faceVerticies[1]) - 1];
                    // cout << uvs[stoi(faceVerticies[1]) - 1] << endl;
                    faceTriangle[8] = normals[stoi(faceVerticies[2]) - 1];
                    // cout << normals[stoi(faceVerticies[2]) - 1] << endl;
                }
                vertexCount++;
            }
        }
    }
}