#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSmartObjectSlotGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19658u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameSmartObjectSlotGroup : ::System::Int32 {
    Default = 0,
    CustomGroup1 = 1,
    CustomGroup2 = 2,
    CustomGroup3 = 3,
};
static_assert(sizeof(LittleGameSmartObjectSlotGroup) == 0x4, "LittleGameSmartObjectSlotGroup enum size mismatch");
} // namespace RPG::GameCore
