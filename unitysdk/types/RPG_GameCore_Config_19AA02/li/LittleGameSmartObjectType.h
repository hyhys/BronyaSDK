#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSmartObjectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19657u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameSmartObjectType : ::System::Int32 {
    UnDefined = 0,
    ElfTable = 1,
    ElfWaiterQueue = 2,
    ElfCustomerQueue = 3,
    ElfFoodQueue = 4,
    ElfChefQueue = 5,
    ElfTimeOverPoint = 6,
    ElfBirthdayQueue = 7,
    ElfSuperChefQueue = 8,
    ElfDancingQueue = 9,
};
static_assert(sizeof(LittleGameSmartObjectType) == 0x4, "LittleGameSmartObjectType enum size mismatch");
} // namespace RPG::GameCore
