#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActivityHotTagType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12096u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityHotTagType : ::System::Int32 {
    None = 0,
    Cycle = 1,
    LimitTime = 2,
};
static_assert(sizeof(ActivityHotTagType) == 0x4, "ActivityHotTagType enum size mismatch");
} // namespace RPG::GameCore
