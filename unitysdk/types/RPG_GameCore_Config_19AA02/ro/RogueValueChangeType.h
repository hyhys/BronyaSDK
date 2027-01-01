#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueValueChangeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10900u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueValueChangeType : ::System::Int32 {
    None = 0,
    Set = 1,
    Add = 2,
    Mul = 3,
    MinSet = 4,
    MaxSet = 5,
};
static_assert(sizeof(RogueValueChangeType) == 0x4, "RogueValueChangeType enum size mismatch");
} // namespace RPG::GameCore
