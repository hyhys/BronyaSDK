#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SelectEntityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19168u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SelectEntityType : ::System::Int32 {
    Cat = 0,
    BoxTrap = 1,
};
static_assert(sizeof(SelectEntityType) == 0x4, "SelectEntityType enum size mismatch");
} // namespace RPG::GameCore
