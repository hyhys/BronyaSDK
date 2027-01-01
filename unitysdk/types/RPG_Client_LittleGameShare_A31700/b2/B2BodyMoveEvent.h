#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2BodyId.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2BodyMoveEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38184u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userData = 0x0u;
    static constexpr ::std::size_t kField_transform = 0x8u;
    static constexpr ::std::size_t kField_bodyId = 0x18u;
    static constexpr ::std::size_t kField_fellAsleep = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2BodyMoveEvent_TypeDefinitionIndex = 38184u;
#pragma pack(push, 1)
struct B2BodyMoveEvent {
    ::Il2CppObject* userData; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform transform; // 0x8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyId bodyId; // 0x18
    ::System::Boolean fellAsleep; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2BodyMoveEvent) == 0x38, "B2BodyMoveEvent size mismatch");
static_assert(offsetof(B2BodyMoveEvent, userData) == 0x0, "B2BodyMoveEvent.userData offset mismatch");
static_assert(offsetof(B2BodyMoveEvent, transform) == 0x8, "B2BodyMoveEvent.transform offset mismatch");
static_assert(offsetof(B2BodyMoveEvent, bodyId) == 0x18, "B2BodyMoveEvent.bodyId offset mismatch");
static_assert(offsetof(B2BodyMoveEvent, fellAsleep) == 0x30, "B2BodyMoveEvent.fellAsleep offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
