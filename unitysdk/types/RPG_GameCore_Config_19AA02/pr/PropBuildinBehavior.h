#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PropBuildinBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18343u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PropBuildinBehavior : ::System::Int32 {
    None = 0,
    DisableTrigger = 1,
    EnableTrigger = 2,
    Invisible = 3,
};
static_assert(sizeof(PropBuildinBehavior) == 0x4, "PropBuildinBehavior enum size mismatch");
} // namespace RPG::GameCore
