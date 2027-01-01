#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRinHouguRarityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10846u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinHouguRarityType : ::System::Int32 {
    Undefine = 0,
    R = 1,
    SR = 2,
    SSR = 3,
};
static_assert(sizeof(FateRinHouguRarityType) == 0x4, "FateRinHouguRarityType enum size mismatch");
} // namespace RPG::GameCore
