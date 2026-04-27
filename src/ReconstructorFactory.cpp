//
// Created by 11868 on 26-4-26.
//

#include "3DRecon/ReconstructorFactory.h"

#include <memory>
#include <stdexcept>

std::unique_ptr<BaseReconstructor> ReconstructorFactory::create(const std::string& algorithmName) {
    if (algorithmName == "AlgorithmA") {
        return std::make_unique<AlgorithmA>();
    } else if (algorithmName == "AlgorithmB") {
        return std::make_unique<AlgorithmB>();
    } else {
        throw std::invalid_argument("Unknown algorithm: " + algorithmName);
    }
}