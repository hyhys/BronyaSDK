#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueCompositionTypeDisableOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15576u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueCompositionTypeDisableOperation : ::System::Int32 {
    None = 0,
    Level = 1,
    Attribute = 2,
    Remove = 3,
    Clone = 4,
};
static_assert(sizeof(RogueCompositionTypeDisableOperation) == 0x4, "RogueCompositionTypeDisableOperation enum size mismatch");
} // namespace RPG::GameCore
