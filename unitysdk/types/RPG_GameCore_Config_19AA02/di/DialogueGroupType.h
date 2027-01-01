#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DialogueGroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14800u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DialogueGroupType : ::System::Int32 {
    LockInteraction = 0,
    Free = 1,
    JsonGraph = 2,
    Phases = 3,
    Simple = 4,
};
static_assert(sizeof(DialogueGroupType) == 0x4, "DialogueGroupType enum size mismatch");
} // namespace RPG::GameCore
