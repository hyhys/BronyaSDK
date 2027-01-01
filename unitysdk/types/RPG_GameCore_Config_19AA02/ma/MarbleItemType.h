#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MarbleItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17600u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleItemType : ::System::Int32 {
    Static = 0,
    Trigger = 1,
    Dynamic = 2,
};
static_assert(sizeof(MarbleItemType) == 0x4, "MarbleItemType enum size mismatch");
} // namespace RPG::GameCore
