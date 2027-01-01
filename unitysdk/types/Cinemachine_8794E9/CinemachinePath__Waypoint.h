#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace Cinemachine {
namespace offsets {
struct CinemachinePath__Waypoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41333u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x0u;
    static constexpr ::std::size_t kField_tangent = 0xCu;
    static constexpr ::std::size_t kField_roll = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachinePath__Waypoint_TypeDefinitionIndex = 41333u;
#pragma pack(push, 1)
struct CinemachinePath__Waypoint {
    ::UnityEngine::Vector3 position; // 0x0
    ::UnityEngine::Vector3 tangent; // 0xC
    ::System::Single roll; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachinePath__Waypoint) == 0x1C, "CinemachinePath__Waypoint size mismatch");
static_assert(offsetof(CinemachinePath__Waypoint, position) == 0x0, "CinemachinePath__Waypoint.position offset mismatch");
static_assert(offsetof(CinemachinePath__Waypoint, tangent) == 0xC, "CinemachinePath__Waypoint.tangent offset mismatch");
static_assert(offsetof(CinemachinePath__Waypoint, roll) == 0x18, "CinemachinePath__Waypoint.roll offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
