//
// Created by 11868 on 26-4-26.
//

#pragma once
#ifndef RECONSTRUCTORFACTORY_H
#define RECONSTRUCTORFACTORY_H


#include "BaseReconstructor.h"
#include <memory>
#include <string>

class ReconstructorFactory
{
public:
    static std::unique_ptr<BaseReconstructor> create(const std::string& algorithmName);
};

#endif //RECONSTRUCTORFACTORY_H
