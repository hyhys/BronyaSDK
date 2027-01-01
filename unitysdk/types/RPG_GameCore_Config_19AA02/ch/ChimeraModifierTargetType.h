#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraModifierTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16347u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraModifierTargetType : ::System::Int32 {
    None = 0,
    Self = 1,
    FirstMember = 2,
    PreviousMember = 3,
    NextMember = 4,
    Work = 5,
};
static_assert(sizeof(ChimeraModifierTargetType) == 0x4, "ChimeraModifierTargetType enum size mismatch");
} // namespace RPG::GameCore
