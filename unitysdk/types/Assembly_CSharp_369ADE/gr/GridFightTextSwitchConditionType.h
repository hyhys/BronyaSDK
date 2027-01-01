#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightTextSwitchConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68253u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTextSwitchConditionType : ::System::Int32 {
    TraitLayer = 0,
    TraitActive = 1,
};
static_assert(sizeof(GridFightTextSwitchConditionType) == 0x4, "GridFightTextSwitchConditionType enum size mismatch");
} // namespace RPG::Client
