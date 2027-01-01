#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FindChestReplaceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13733u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FindChestReplaceType : ::System::Int32 {
    None = 0,
    Always = 1,
    HiddenOrUnload = 2,
    GroupPropertyLocked = 3,
};
static_assert(sizeof(FindChestReplaceType) == 0x4, "FindChestReplaceType enum size mismatch");
} // namespace RPG::GameCore
