#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueItemDisplayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10898u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueItemDisplayType : ::System::Int32 {
    None = 0,
    Toast = 1,
    Dialog = 2,
};
static_assert(sizeof(RogueItemDisplayType) == 0x4, "RogueItemDisplayType enum size mismatch");
} // namespace RPG::GameCore
