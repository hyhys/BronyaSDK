#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightSelectEnhanceKeepRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14080u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightSelectEnhanceKeepRule : ::System::Int32 {
    Keep = 1,
    Remove = 2,
};
static_assert(sizeof(GridFightSelectEnhanceKeepRule) == 0x4, "GridFightSelectEnhanceKeepRule enum size mismatch");
} // namespace RPG::GameCore
