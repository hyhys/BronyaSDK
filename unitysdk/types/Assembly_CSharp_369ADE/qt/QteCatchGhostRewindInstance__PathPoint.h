#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct QteCatchGhostRewindInstance__PathPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62711u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Ratio = 0x0u;
    static constexpr ::std::size_t kField_MinValue = 0x4u;
    static constexpr ::std::size_t kField_MaxValue = 0x8u;
    static constexpr ::std::size_t kField_Position = 0xCu;
    static constexpr ::std::size_t kField_Rotation = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QteCatchGhostRewindInstance__PathPoint_TypeDefinitionIndex = 62711u;
#pragma pack(push, 1)
struct QteCatchGhostRewindInstance__PathPoint {
    ::System::Single Ratio; // 0x0
    ::System::Single MinValue; // 0x4
    ::System::Single MaxValue; // 0x8
    ::UnityEngine::Vector3 Position; // 0xC
    ::UnityEngine::Quaternion Rotation; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QteCatchGhostRewindInstance__PathPoint) == 0x28, "QteCatchGhostRewindInstance__PathPoint size mismatch");
static_assert(offsetof(QteCatchGhostRewindInstance__PathPoint, Ratio) == 0x0, "QteCatchGhostRewindInstance__PathPoint.Ratio offset mismatch");
static_assert(offsetof(QteCatchGhostRewindInstance__PathPoint, MinValue) == 0x4, "QteCatchGhostRewindInstance__PathPoint.MinValue offset mismatch");
static_assert(offsetof(QteCatchGhostRewindInstance__PathPoint, MaxValue) == 0x8, "QteCatchGhostRewindInstance__PathPoint.MaxValue offset mismatch");
static_assert(offsetof(QteCatchGhostRewindInstance__PathPoint, Position) == 0xC, "QteCatchGhostRewindInstance__PathPoint.Position offset mismatch");
static_assert(offsetof(QteCatchGhostRewindInstance__PathPoint, Rotation) == 0x18, "QteCatchGhostRewindInstance__PathPoint.Rotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
