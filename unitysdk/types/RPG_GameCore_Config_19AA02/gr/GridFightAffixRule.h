#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightAffixRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13835u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightAffixRule : ::System::Int32 {
    Mazebuff = 0,
};
static_assert(sizeof(GridFightAffixRule) == 0x4, "GridFightAffixRule enum size mismatch");
} // namespace RPG::GameCore
