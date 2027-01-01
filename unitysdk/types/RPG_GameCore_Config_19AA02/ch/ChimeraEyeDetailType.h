#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraEyeDetailType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13445u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraEyeDetailType : ::System::Int32 {
    None = 0,
    Default = 1,
    CloseHalf = 2,
    Stupid = 3,
    CloseLeft = 4,
    CloseRight = 5,
};
static_assert(sizeof(ChimeraEyeDetailType) == 0x4, "ChimeraEyeDetailType enum size mismatch");
} // namespace RPG::GameCore
