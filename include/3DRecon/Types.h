//
// Created by 11868 on 26-4-26.
//

#pragma once
#ifndef TYPES_H
#define TYPES_H

#include <vector>
#include <string>

struct Image
{
    std::string path;
    int width;
    int height;
    std::vector<unsigned char> data; // 灰度或RGB
};

// 相机参数
struct CameraParams
{
    double fx, fy, cx, cy;
    std::vector<double> distortion;
};

// 双目相机参数
struct StereoCameraParams
{
    CameraParams left;
    CameraParams right;
    double baseline;
};

struct Point3D
{
    double x, y, z;
};

using PointCloud3D = std::vector<Point3D>;

// 双目图像对
struct StereoImages
{
    Image left;
    Image right;
};


#endif //TYPES_H
