#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGameNavigationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25675u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameNavigationType : ::System::Int32 {
    Graph = 0,
};
static_assert(sizeof(LittleGameNavigationType) == 0x4, "LittleGameNavigationType enum size mismatch");
} // namespace RPG::GameCore
