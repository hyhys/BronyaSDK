#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct UnitTriggerDetectColliderType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18388u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UnitTriggerDetectColliderType : ::System::UInt16 {
    None = 0u,
    MainCollider = 1u,
    HitBox = 2u,
    MainColliderAndHitBox = 3u,
};
static_assert(sizeof(UnitTriggerDetectColliderType) == 0x2, "UnitTriggerDetectColliderType enum size mismatch");
} // namespace RPG::GameCore
