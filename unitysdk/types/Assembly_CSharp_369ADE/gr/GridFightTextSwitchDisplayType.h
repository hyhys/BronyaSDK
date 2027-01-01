#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightTextSwitchDisplayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68254u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTextSwitchDisplayType : ::System::Int32 {
    GrayToHighlight = 0,
};
static_assert(sizeof(GridFightTextSwitchDisplayType) == 0x4, "GridFightTextSwitchDisplayType enum size mismatch");
} // namespace RPG::Client
