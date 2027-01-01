#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MarbleTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25721u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleTargetType : ::System::Int32 {
    None = 0,
    DeadSeal = 1,
};
static_assert(sizeof(MarbleTargetType) == 0x4, "MarbleTargetType enum size mismatch");
} // namespace RPG::GameCore
