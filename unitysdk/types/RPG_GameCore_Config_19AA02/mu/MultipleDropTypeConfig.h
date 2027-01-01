#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MultipleDropTypeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11888u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MultipleDropTypeConfig : ::System::Int32 {
    None = 0,
    COCOON = 1,
    COCOON2 = 2,
    ELEMENT = 3,
    RELIC = 4,
    COCOON3 = 5,
    ROGUE = 6,
};
static_assert(sizeof(MultipleDropTypeConfig) == 0x4, "MultipleDropTypeConfig enum size mismatch");
} // namespace RPG::GameCore
