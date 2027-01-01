#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StateBranchType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10755u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StateBranchType : ::System::Int32 {
    Prop = 0,
};
static_assert(sizeof(StateBranchType) == 0x4, "StateBranchType enum size mismatch");
} // namespace RPG::GameCore
