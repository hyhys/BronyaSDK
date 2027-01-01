#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MarbleFaction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17604u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleFaction : ::System::Int32 {
    All = 0,
    Enemy = 1,
    Ally = 2,
    Field = 3,
};
static_assert(sizeof(MarbleFaction) == 0x4, "MarbleFaction enum size mismatch");
} // namespace RPG::GameCore
