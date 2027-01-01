#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FeverTimeToastType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25863u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FeverTimeToastType : ::System::Int32 {
    None = 0,
    Normal = 1,
    Special = 2,
    FeverSpecial = 3,
    FeverBack = 4,
};
static_assert(sizeof(FeverTimeToastType) == 0x4, "FeverTimeToastType enum size mismatch");
} // namespace RPG::GameCore
