#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SensorHit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38339u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sensorId = 0x0u;
    static constexpr ::std::size_t kField_visitorId = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2SensorHit_TypeDefinitionIndex = 38339u;
#pragma pack(push, 1)
struct B2SensorHit {
    ::System::Int32 sensorId; // 0x0
    ::System::Int32 visitorId; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2SensorHit) == 0x8, "B2SensorHit size mismatch");
static_assert(offsetof(B2SensorHit, sensorId) == 0x0, "B2SensorHit.sensorId offset mismatch");
static_assert(offsetof(B2SensorHit, visitorId) == 0x4, "B2SensorHit.visitorId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
