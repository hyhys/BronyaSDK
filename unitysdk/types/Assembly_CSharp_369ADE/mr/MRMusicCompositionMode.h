#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MRMusicCompositionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62930u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MRMusicCompositionMode : ::System::Int32 {
    Stage = 0,
    Menu = 1,
};
static_assert(sizeof(MRMusicCompositionMode) == 0x4, "MRMusicCompositionMode enum size mismatch");
} // namespace RPG::Client
