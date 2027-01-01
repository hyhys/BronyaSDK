#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ContactEvents_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38213u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_beginEvents = 0x0u;
    static constexpr ::std::size_t kField_endEvents = 0x8u;
    static constexpr ::std::size_t kField_hitEvents = 0x10u;
    static constexpr ::std::size_t kField_beginCount = 0x18u;
    static constexpr ::std::size_t kField_endCount = 0x1Cu;
    static constexpr ::std::size_t kField_hitCount = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ContactEvents_TypeDefinitionIndex = 38213u;
#pragma pack(push, 1)
struct B2ContactEvents {
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactBeginTouchEvent>* beginEvents; // 0x0
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactEndTouchEvent>* endEvents; // 0x8
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactHitEvent>* hitEvents; // 0x10
    ::System::Int32 beginCount; // 0x18
    ::System::Int32 endCount; // 0x1C
    ::System::Int32 hitCount; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ContactEvents) == 0x28, "B2ContactEvents size mismatch");
static_assert(offsetof(B2ContactEvents, beginEvents) == 0x0, "B2ContactEvents.beginEvents offset mismatch");
static_assert(offsetof(B2ContactEvents, endEvents) == 0x8, "B2ContactEvents.endEvents offset mismatch");
static_assert(offsetof(B2ContactEvents, hitEvents) == 0x10, "B2ContactEvents.hitEvents offset mismatch");
static_assert(offsetof(B2ContactEvents, beginCount) == 0x18, "B2ContactEvents.beginCount offset mismatch");
static_assert(offsetof(B2ContactEvents, endCount) == 0x1C, "B2ContactEvents.endCount offset mismatch");
static_assert(offsetof(B2ContactEvents, hitCount) == 0x20, "B2ContactEvents.hitCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
