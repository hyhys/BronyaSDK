#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RVO {
namespace offsets {
struct RVOObstacleParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47892u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Vertices = 0x0u;
    static constexpr ::std::size_t kField_Heights = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RVOObstacleParam_TypeDefinitionIndex = 47892u;
#pragma pack(push, 1)
struct RVOObstacleParam {
    ::Il2CppObject* Vertices; // 0x0
    ::Il2CppObject* Heights; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RVOObstacleParam) == 0x10, "RVOObstacleParam size mismatch");
static_assert(offsetof(RVOObstacleParam, Vertices) == 0x0, "RVOObstacleParam.Vertices offset mismatch");
static_assert(offsetof(RVOObstacleParam, Heights) == 0x8, "RVOObstacleParam.Heights offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RVO
