#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PropEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59744u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PropEventType : ::System::Int32 {
    OnCreate = 0,
    OnBeHit = 1,
    OnDestroy = 2,
    OnDestruction = 3,
    Count = 4,
};
static_assert(sizeof(PropEventType) == 0x4, "PropEventType enum size mismatch");
} // namespace RPG::GameCore
