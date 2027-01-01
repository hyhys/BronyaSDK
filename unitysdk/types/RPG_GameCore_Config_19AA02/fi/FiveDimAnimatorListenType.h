#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimAnimatorListenType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19423u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimAnimatorListenType : ::System::Int32 {
    Enter = 0,
    Exit = 1,
    Ratio = 2,
};
static_assert(sizeof(FiveDimAnimatorListenType) == 0x4, "FiveDimAnimatorListenType enum size mismatch");
} // namespace RPG::GameCore
