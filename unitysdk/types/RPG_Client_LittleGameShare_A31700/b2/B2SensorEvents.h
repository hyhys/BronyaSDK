#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SensorEvents_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38338u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_beginEvents = 0x0u;
    static constexpr ::std::size_t kField_endEvents = 0x8u;
    static constexpr ::std::size_t kField_beginCount = 0x10u;
    static constexpr ::std::size_t kField_endCount = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2SensorEvents_TypeDefinitionIndex = 38338u;
#pragma pack(push, 1)
struct B2SensorEvents {
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorBeginTouchEvent>* beginEvents; // 0x0
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorEndTouchEvent>* endEvents; // 0x8
    ::System::Int32 beginCount; // 0x10
    ::System::Int32 endCount; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2SensorEvents) == 0x18, "B2SensorEvents size mismatch");
static_assert(offsetof(B2SensorEvents, beginEvents) == 0x0, "B2SensorEvents.beginEvents offset mismatch");
static_assert(offsetof(B2SensorEvents, endEvents) == 0x8, "B2SensorEvents.endEvents offset mismatch");
static_assert(offsetof(B2SensorEvents, beginCount) == 0x10, "B2SensorEvents.beginCount offset mismatch");
static_assert(offsetof(B2SensorEvents, endCount) == 0x14, "B2SensorEvents.endCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
