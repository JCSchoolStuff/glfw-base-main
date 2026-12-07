#pragma once

float pyramidVertices[] = {
    //floor
    /*position*/ 1.5f, 1.5f, -1, /* uvs */ 0.375f, 0.5f, /*normals*/ 0, 0, -1, // Vertex one
    /*position*/ -1.5f, -1.5f, -1, /* uvs */ 0.125f, 0.75f, /*normals*/ 0, 0, -1, // Vertex two
    /*position*/ -1.5f, 1.5f, -1, /* uvs */ 0.125f, 0.5f, /*normals*/ 0, 0, -1, // Vertex three

    /*position*/ 1.5f, 1.5f, -1, /* uvs */ 0.375f, 0.5f, /*normals*/ 0, 0, -1, // Vertex one
    /*position*/ 1.5f, -1.5f, -1, /* uvs */ 0.375f, 0.75f, /*normals*/ 0, 0, -1, // Vertex two
    /*position*/ -1.5f, -1.5f, -1, /* uvs */ 0.125f, 0.75f, /*normals*/ 0, 0, -1, // Vertex three

    //wall 1
    /*position*/ 0, 0, 1, /* uvs */ 0, 0, /*normals*/ 0, -0.8f, 0.6f, // Vertex one
    /*position*/ -1.5f, -1.5f, -1, /* uvs */ 0.125f, 0.75f, /*normals*/ 0, -0.8f, 0.6f, // Vertex two
    /*position*/ 1.5f, -1.5f, -1, /* uvs */ 0.375f, 0.75f, /*normals*/ 0, -0.8f, 0.6f, // Vertex three
    
    //wall 2
    /*position*/ 1.5f, -1.5f, -1, /* uvs */ 0.375f, 0.75f, /*normals*/ 0.8f, 0, 0.6f, // Vertex one
    /*position*/ 1.5f, 1.5f, -1, /* uvs */ 0.375f, 0.5f, /*normals*/ 0.8f, 0, 0.6f, // Vertex two
    /*position*/ 0, 0, 1, /* uvs */ 0, 0, /*normals*/ 0.8f, 0, 0.6f, // Vertex three

    //wall 3
    /*position*/ -1.5f, -1.5f, -1, /* uvs */ 0.125f, 0.75f, /*normals*/ -0.8f, 0, 0.6f, // Vertex one
    /*position*/ 0, 0, 1, /* uvs */ 0, 0, /*normals*/ -0.8f, 0, 0.6f, // Vertex two
    /*position*/ -1.5f, 1.5f, -1, /* uvs */ 0.125f, 0.5f, /*normals*/ -0.8f, 0, 0.6f, // Vertex three

    //wall 4
    /*position*/ -1.5f, 1.5f, -1, /* uvs */ 0.125f, 0.5f, /*normals*/ 0, 0.8f, 0.6f, // Vertex one
    /*position*/ 0, 0, 1, /* uvs */ 0, 0, /*normals*/ 0, 0.8f, 0.6f, // Vertex two
    /*position*/ 1.5f, 1.5f, -1, /* uvs */ 0.375f, 0.5f, /*normals*/ 0, 0.8f, 0.6f, // Vertex three

};