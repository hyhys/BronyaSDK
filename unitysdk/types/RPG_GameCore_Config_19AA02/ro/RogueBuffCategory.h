#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueBuffCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10903u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueBuffCategory : ::System::Int32 {
    None = 0,
    Common = 1,
    Rare = 2,
    Legendary = 3,
};
static_assert(sizeof(RogueBuffCategory) == 0x4, "RogueBuffCategory enum size mismatch");
} // namespace RPG::GameCore
