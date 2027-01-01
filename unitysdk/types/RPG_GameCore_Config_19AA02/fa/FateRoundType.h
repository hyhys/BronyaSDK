#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRoundType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11903u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRoundType : ::System::Int32 {
    None = 0,
    Common = 1,
    Reiju = 2,
    Hougu = 3,
};
static_assert(sizeof(FateRoundType) == 0x4, "FateRoundType enum size mismatch");
} // namespace RPG::GameCore
