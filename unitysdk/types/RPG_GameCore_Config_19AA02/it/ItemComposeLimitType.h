#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ItemComposeLimitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14359u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ItemComposeLimitType : ::System::Int32 {
    Unknown = 0,
    NotLimit = 1,
    Daily = 2,
    Weekly = 3,
    Monthly = 4,
    ModuleId = 5,
    NotLimitModuleId = 6,
};
static_assert(sizeof(ItemComposeLimitType) == 0x4, "ItemComposeLimitType enum size mismatch");
} // namespace RPG::GameCore
