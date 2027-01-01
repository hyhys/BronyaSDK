#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FindChestTriggerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13730u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FindChestTriggerType : ::System::Int32 {
    None = 0,
    Avatar = 1,
    Item = 2,
};
static_assert(sizeof(FindChestTriggerType) == 0x4, "FindChestTriggerType enum size mismatch");
} // namespace RPG::GameCore
