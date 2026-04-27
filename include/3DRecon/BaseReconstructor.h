//
// Created by 11868 on 26-4-26.
//

#pragma once
#ifndef BASERECONSTRUCTOR_H
#define BASERECONSTRUCTOR_H

#include "Types.h"
#include <vector>

class BaseReconstructor
{
public:
    virtual ~BaseReconstructor() = default;

    // 单目初始化
    virtual void initialize(const CameraParams& camParams) {}

    // 双目初始化
    virtual void initialize(const StereoCameraParams& stereoParams) {}

    // 单目重建
    virtual PointCloud3D reconstruct(const std::vector<Image>& images) { return {}; }

    // 双目重建
    virtual PointCloud3D reconstruct(const std::vector<StereoImages>& stereoImages) { return {}; }

    // 保存结果
    virtual void savePointCloud(const std::string& filepath, const PointCloud3D& cloud) {}
};


#endif //BASERECONSTRUCTOR_H
