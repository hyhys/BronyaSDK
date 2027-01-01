#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMusicCatchUpPolicy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19597u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimMusicCatchUpPolicy : ::System::Int32 {
    EmitAll = 0,
    SkipIfLate = 1,
};
static_assert(sizeof(FiveDimMusicCatchUpPolicy) == 0x4, "FiveDimMusicCatchUpPolicy enum size mismatch");
} // namespace RPG::GameCore
